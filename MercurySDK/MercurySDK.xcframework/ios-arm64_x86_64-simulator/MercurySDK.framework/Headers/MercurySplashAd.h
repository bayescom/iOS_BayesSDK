//
//  MercurySplashAd.h
//  MercurySDK
//
//  Created by guangyao on 2024/3/27.
//  Copyright © 2024 Mercury. All rights reserved.
//

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import "MercuryAdProtocol.h"
#import "MercuryServerBiddingProtocol.h"

NS_ASSUME_NONNULL_BEGIN

@class MercurySplashAd;
@protocol MercurySplashAdDelegate <NSObject>

@optional
/// 开屏广告素材加载成功
- (void)mercury_splashAdDidLoad:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告加载失败
- (void)mercury_splashAdFailToLoad:(MercurySplashAd * _Nullable)splashAd error:(NSError * _Nullable)error;

/// 开屏广告视图渲染成功
- (void)mercury_splashAdRenderSuccess:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告视图渲染失败
- (void)mercury_splashAdRenderFail:(MercurySplashAd * _Nullable)splashAd error:(NSError * _Nullable)error;

/// 开屏广告曝光
- (void)mercury_splashAdExposured:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告点击
- (void)mercury_splashAdClicked:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告跳过按钮点击
- (void)mercury_splashAdSkipClicked:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告关闭
- (void)mercury_splashAdClosed:(MercurySplashAd * _Nullable)splashAd;

/// 开屏广告剩余时间
- (void)mercury_splashAdLifeTime:(NSUInteger)time;

@end

@interface MercurySplashAd : NSObject <MercuryAdProtocol, MercuryServerBiddingProtocol>

/// 代理对象
@property (nonatomic, weak) id<MercurySplashAdDelegate> delegate;

/**
 *  开屏广告的背景图片
 *  可设置背景图片作为开屏加载时的默认背景
 */
@property (nonatomic, strong) UIImage *placeholderImage;

/// 开屏广告底部Logo视图
@property (nonatomic, strong) UIView *bottomLogoView;

/// 开发者需传入用来弹出目标页的ViewController，一般为当前ViewController
@property (nonatomic, weak) UIViewController *controller;

/// 广告是否有效，建议在展示广告之前判断，否则会影响计费或展示失败
@property (nonatomic, assign, readonly) BOOL isAdValid;

/// 实时价格（分）
@property (nonatomic, assign, readonly) NSInteger price;

/// 广告请求底价，单位：分。
/// 普通加载须在加载前设置；Server Bidding 须在 getSDKInfo 前设置。
@property (nonatomic, assign) double bidFloor;

/// 构造方法
/// @param adspotId 广告Id
/// @param delegate 代理
- (instancetype)initAdWithAdspotId:(NSString * _Nonnull)adspotId
                          delegate:(id<MercurySplashAdDelegate> _Nullable)delegate;

/// 构造方法
/// @param adspotId 广告Id
/// @param ext 自定义参数
/// @param delegate 代理
- (instancetype)initAdWithAdspotId:(NSString * _Nonnull)adspotId
                         customExt:(NSDictionary * _Nullable)ext
                          delegate:(id<MercurySplashAdDelegate> _Nullable)delegate;

/// 拉取广告数据
- (void)loadAd;

/// 展示广告
- (void)showAdInWindow:(UIWindow *)window;

@end

NS_ASSUME_NONNULL_END
