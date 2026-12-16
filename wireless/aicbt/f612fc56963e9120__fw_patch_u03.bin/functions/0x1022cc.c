// 功能：若调度对象存在并且 +0x4f 标记为 1，调用延后 CTS 调度处理。
// 名称：FUN_001022cc
// 地址：0x1022cc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_001022cc(void)

{
  if ((DAT_0010e5b0 != 0) && (*(char *)(DAT_0010e5b0 + 0x4f) == '\x01')) {
    FUN_00101dec(DAT_0010e5b0);
  }
  return;
}
