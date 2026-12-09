//
//  MercuryInterstitialAd.h
//  MercurySDK
//
//  Created by guangyao on 2023/12/25.
//  Copyright © 2023 Mercury. All rights reserved.
//
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import "MercuryAdProtocol.h"
#import "MercuryServerBiddingProtocol.h"

NS_ASSUME_NONNULL_BEGIN

@class MercuryInterstitialAd;
@protocol MercuryInterstitialAdDelegate <NSObject>

@optional

/**
 *  插屏广告预加载成功回调
 *  当接收服务器返回的广告数据成功且预加载后调用该函数
 */
- (void)mercury_interstitialSuccessToLoadAd:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告预加载失败回调
 *  当接收服务器返回的广告数据失败后调用该函数
 */
- (void)mercury_interstitialFailToLoadAd:(MercuryInterstitialAd *)interstitialAd error:(NSError *)error;

/**
 *  插屏广告视频缓存完成
 */
- (void)mercury_interstitialDidDownloadVideo:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告渲染成功
 */
- (void)mercury_interstitialRenderSuccess:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告渲染失败
 */
- (void)mercury_interstitialRenderFail:(MercuryInterstitialAd *)interstitialAd error:(NSError *)error;

/**
 *  插屏广告视图展示成功回调
 *  插屏广告展示成功回调该函数
 */
- (void)mercury_interstitialDidPresentScreen:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告视图展示失败回调
 *  插屏广告展示失败回调该函数
 */
- (void)mercury_interstitialFailToPresent:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告展示结束回调
 *  插屏广告展示结束回调该函数
 */
- (void)mercury_interstitialDidDismissScreen:(MercuryInterstitialAd *)interstitialAd;

/**
 *  插屏广告点击回调
 */
- (void)mercury_interstitialClicked:(MercuryInterstitialAd *)interstitialAd;

@end


@interface MercuryInterstitialAd : NSObject <MercuryAdProtocol, MercuryServerBiddingProtocol>

/// 代理对象
@property (nonatomic, weak) id<MercuryInterstitialAdDelegate> delegate;

/// 广告是否有效，建议在展示广告之前判断，否则会影响计费或展示失败
@property (nonatomic, assign, readonly) BOOL isAdValid;

/// 实时价格（分）
@property (nonatomic, assign, readonly) NSInteger price;

/// 广告请求底价，单位：分。
/// 普通加载须在加载前设置；Server Bidding 须在 getSDKInfo 前设置。
@property (nonatomic, assign) double bidFloor;

/// 初始方法
/// @param adspotId 广告Id
/// @param delegate 代理对象
- (instancetype)initAdWithAdspotId:(NSString * _Nonnull)adspotId
                          delegate:(id<MercuryInterstitialAdDelegate> _Nullable)delegate;


/// 初始方法
/// @param adspotId 广告Id
/// @param delegate 代理对象
/// @param ext 自定义拓展参数
- (instancetype)initAdWithAdspotId:(NSString * _Nonnull)adspotId
                         customExt:(NSDictionary *_Nullable)ext
                          delegate:(id<MercuryInterstitialAdDelegate> _Nullable)delegate;

/**
 *  广告发起请求方法
 *  详解：[必选]发起拉取广告请求
 */
- (void)loadAd;

/**
 *  广告展示方法
 *  详解：[必选]发起展示广告请求, 必须传入用于显示插屏广告的UIViewController
 */
- (void)presentAdFromViewController:(UIViewController *)viewController;

@end

NS_ASSUME_NONNULL_END
