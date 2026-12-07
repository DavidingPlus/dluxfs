/**
 * @file dluxfs.cpp
 * @author DavidingPlus (davidingplus@qq.com)
 * @brief dluxfs 版本信息。
 *
 * Copyright (c) 2026 电子科技大学 刘治学
 */

#include "dluxfs.h"

#include "config.h"


DLUXFS_NAMESPACE_BEGIN(dluxfs)


const char *version() noexcept
{
    return DLUXFS_CONFIG_VERSION;
}


DLUXFS_NAMESPACE_END
