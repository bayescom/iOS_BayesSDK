# MercurySDK SPM 测试 App

这是仓库内的 iOS 测试 App，通过 Swift Package Manager 引用 GitHub 上的 `MercurySDK` 精确版本 `5.0.2`，不使用 CocoaPods。

1. 打开 `MercurySDKSPMTest.xcodeproj`，等待 Xcode 解析 `https://github.com/bayescom/iOS_BayesSDK.git` 的 `5.0.2` tag。
2. 在 **Package Dependencies** 中确认版本为 `5.0.2`。若仍显示旧版本，选择 **File → Packages → Resolve Package Versions**，然后检查本地 `Package.resolved`。
3. 选择一个 iOS 模拟器或真机运行。界面显示 `MercuryConfigManager.sdkVersion()` 即表示包已导入、编译和链接成功。
4. 如需验证 SDK 初始化，输入真实的 App ID 与 App Key，点击“初始化并启动 SDK”，查看回调结果。凭据只保留在输入框中，不写入项目文件。

App Target 的 `Other Linker Flags` 已设置为 `$(inherited) -ObjC`，与 CocoaPods podspec 对齐。

当前 MercurySDK 二进制版本为 `5.0.2`，界面中的 SDK 版本也应显示 `5.0.2`。测试 App 的部署目标为 iOS 15.0；MercurySDK 二进制声明的最低 iOS 版本仍为 10.0。

此 App 位于它所依赖的包仓库内部。发布下一版时，先更新工程中的精确版本并打新 tag，再重新解析和验证。生成的 `Package.resolved` 仅保留在本机，不提交到仓库；否则新 tag 会带上上一版的锁定记录。

实际广告场景、隐私报告和真机归档仍需单独验证。
