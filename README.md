# MercurySDK

bayescom iOS SDK。

Blink倍联——免费透明的流量变现神器。600+ 移动媒体选择的广告商业化管理工具，定制私有的移动媒体商业化解决方案。优质上游资源一网打尽，接入方式快速透明稳定。支持流量分发、渠道策略、精准投放、数据报表、排期管理、广告审核等全流程业务场景。

- 官方网站：[bayescom.com](http://www.bayescom.com/)
- 源码与版本仓库：[bayescom/iOS_BayesSDK](https://github.com/bayescom/iOS_BayesSDK)
- 平台与最低版本：iOS 10.0
- 授权：[MIT](LICENSE)
- 维护者：bayescom；guangyao <wangguangyao6818@163.com>

## Swift Package Manager

在 Xcode 中选择 **File → Add Package Dependencies**，输入：

```text
https://github.com/bayescom/iOS_BayesSDK.git
```

选择已推送到 GitHub 的 Git tag 对应的精确版本，并把 `MercurySDK` 产品添加到 App Target。Swift 代码中使用 `import MercurySDK`。例如，只有在 `5.0.2` tag 创建并推送后，才能通过远程 SPM 选择精确版本 `5.0.2`。

**必需的链接设置：** 在 App Target 的 **Build Settings → Other Linker Flags** 中添加 `$(inherited) -ObjC`。MercurySDK 是包含 Objective-C Category 的静态框架；这项设置对应 podspec 中的 `OTHER_LDFLAGS = -ObjC`。SwiftPM 的 binary target 没有等价的安全参数可直接传递此链接选项，因此需要由最终 App Target 设置。

`Package.swift` 的二进制 target 引用 `MercurySDK/MercurySDK.xcframework`；`Sources/MercurySDKLinker/Linker.swift` 只是一个占位源文件，让普通 target 承载与 podspec 一致的 StoreKit、CoreTelephony、AdSupport、SystemConfiguration 和 AVFoundation 五个系统框架链接设置，不包含 SDK 业务代码。SwiftPM 使用 Git tag 作为包版本；仓库中的 `LICENSE` 和本文件承载 podspec 的授权、作者、简介、网站与仓库信息。

podspec 中的 `VALID_ARCHS = x86_64 armv7 arm64` 没有 SwiftPM 对应设置。实际可用架构由 XCFramework 决定：目前提供 iOS 真机 arm64，以及 iOS 模拟器 arm64、x86_64；**不包含 armv7**。

当前仓库中的 XCFramework 和 podspec 版本为 `5.0.2`，`MercuryConfigManager.sdkVersion()` 返回 `5.0.2`。SPM 测试 App 保存在 SDK 仓库外；发布新 tag 后，在该 App 中通过 Git URL 选择精确版本，并核对其 `Package.resolved` 中的提交号与 tag 一致。测试 App 及其锁定文件不属于本仓库。由于仍采用单仓库分发，Xcode 的包文件浏览器可能显示仓库中的 `Example` 和 podspec。

当前 XCFramework 未使用发布团队证书签名。如后续需要更换签名或二进制，应在正式对外发布后创建新版本。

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
