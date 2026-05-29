Pod::Spec.new do |s|
  s.name         = "AdSetQDEAdSDK"
  s.version      = "1.0.0"
  s.summary      = "AdSet广告对接聚合类"
  s.description  = <<-DESC
                      AdSetQDEAdSDK 是一个专业的广告聚合SDK，提供高效的广告展示和收益优化功能。
                    DESC
  s.homepage     = "https://github.com/OSETSDK/AdSetQDEAdSDK"
  s.license      = { :type => "MIT", :file => "LICENSE" }
  s.author       = { 'shenshi' => 'yaohaofei@shenshiads.com' }

  s.ios.deployment_target = '11.0'

  s.source       = {
    :git => 'https://github.com/OSETSDK/AdSetQDEAdSDK.git',
    :tag => s.version.to_s
  }

  s.vendored_frameworks = '*.xcframework'

  s.frameworks = "Foundation", "UIKit", "AVFoundation", "CoreMotion", "SafariServices", "StoreKit", "WebKit", "AdSupport", "Security", "SystemConfiguration"
  s.libraries = "z"

  s.swift_version = '5.0'
end
