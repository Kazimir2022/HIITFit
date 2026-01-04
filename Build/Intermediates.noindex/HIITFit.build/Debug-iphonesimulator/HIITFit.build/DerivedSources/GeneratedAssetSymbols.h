#import <Foundation/Foundation.h>

#if __has_attribute(swift_private)
#define AC_SWIFT_PRIVATE __attribute__((swift_private))
#else
#define AC_SWIFT_PRIVATE
#endif

/// The resource bundle ID.
static NSString * const ACBundleID AC_SWIFT_PRIVATE = @"by.yourcompany1988.HIITFit2025";

/// The "Launchscreen-background" asset catalog color resource.
static NSString * const ACColorNameLaunchscreenBackground AC_SWIFT_PRIVATE = @"Launchscreen-background";

/// The "step-up" asset catalog image resource.
static NSString * const ACImageNameStepUp AC_SWIFT_PRIVATE = @"step-up";

#undef AC_SWIFT_PRIVATE
