# MercurySDK

bayescom iOS SDK。

Blink倍联——免费透明的流量变现神器。600+ 移动媒体选择的广告商业化管理工具，定制私有的移动媒体商业化解决方案。优质上游资源一网打尽，接入方式快速透明稳定。支持流量分发、渠道策略、精准投放、数据报表、排期管理、广告审核等全流程业务场景。

- 官方网站：[bayescom.com](http://www.bayescom.com/)
- 源码与版本仓库：[bayescom/iOS_BayesSDK](https://github.com/bayescom/iOS_BayesSDK)
- 平台与最低版本：iOS 10.0
- 授权：[MIT](LICENSE)
- 维护者：bayescom；guangyao <wangguangyao6818@163.com>

## Swift Package Manager

在 Xcode 中选择 **File → Add Package Dependencies**，输入仓库地址：

```text
https://github.com/bayescom/iOS_BayesSDK.git
```

选择需要的已发布版本，将 `MercurySDK` 添加到 App Target。Swift 代码中使用 `import MercurySDK`。

在 App Target 的 **Build Settings → Other Linker Flags** 中添加 `$(inherited) -ObjC`。

## CocoaPods

已在 CocoaPods Trunk 发布的旧版本仍可通过 `pod 'MercurySDK'` 安装。Trunk 已停止接收新版本；`5.0.2` tag 创建并推送后，如需通过 CocoaPods 接入它，可在 Podfile 中直接指定 Git tag：

```ruby
pod 'MercurySDK', :git => 'https://github.com/bayescom/iOS_BayesSDK.git', :tag => '5.0.2'
```

现有 CocoaPods 示例位于 `Example`。进入该目录执行 `pod install`，然后打开 `MercurySDK.xcworkspace`。

## 发布检查

1. 确认 XCFramework 包含目标设备和模拟器架构、公开头文件、module map 与隐私清单。
2. 核对隐私清单内容；如采用发布团队证书签名，检查 XCFramework 的签名。
3. 提交 `Package.swift`、文档、podspec 版本以及需要更新的二进制，然后给该提交打与 podspec 一致的全新 Git tag 并推送；不要改写已发布的 tag。
4. 在仓库外的 SPM 测试 App 中选择该精确版本，核对 `Package.resolved` 的提交号，并验证导入和运行；实际广告流程及归档中的隐私报告需单独检查。

## License

MercurySDK is available under the MIT license. See [LICENSE](LICENSE).
