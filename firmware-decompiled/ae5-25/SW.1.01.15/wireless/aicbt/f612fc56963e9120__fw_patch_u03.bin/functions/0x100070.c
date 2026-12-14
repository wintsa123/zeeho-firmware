// 功能：若上下文存在且 +0x3a 等于 1，先掩码更新控制字。调用原处理函数后，将首参数 +4 的字值保存到固定位置。
// 名称：FUN_00100070
// 地址：0x100070
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00100070(int param_1)

{
  if ((*_DAT_001000a4 != 0) && (*(char *)(*_DAT_001000a4 + 0x3a) == '\x01')) {
    *_DAT_001000b0 = _DAT_001000b4 & *_DAT_001000b0 | 0x200000;
  }
  (*_DAT_001000a8)(param_1);
  *_DAT_001000ac = *(undefined4 *)(param_1 + 4);
  return;
}
