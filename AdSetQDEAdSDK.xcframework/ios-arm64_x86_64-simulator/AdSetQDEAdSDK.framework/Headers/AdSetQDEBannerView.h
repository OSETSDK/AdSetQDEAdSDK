//
//  AdSetQDEBannerView.h
//  AdSetQDEAdSDKAdapter
//
//  Created by Lurich on 2023/3/28.
//

#import <UIKit/UIKit.h>

@class AdSetQDEFeedAdData,AdSetQDEAdSourcesModel;

NS_ASSUME_NONNULL_BEGIN

@interface AdSetQDEBannerView : UIView

@property (nonatomic, strong) UIImageView *logoImgView;
@property (nonatomic, strong, nullable) AdSetQDEFeedAdData *model;

@end

NS_ASSUME_NONNULL_END
