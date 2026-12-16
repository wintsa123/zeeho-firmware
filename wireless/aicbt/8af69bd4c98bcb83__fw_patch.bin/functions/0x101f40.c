// 功能：检查调度对象存在且其 +0x4b 等于 1，满足条件时处理延迟的调度请求。
// 名称：FUN_00101f40
// 地址：0x101f40
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

void FUN_00101f40(void)

{
  if ((DAT_0010c3d4 != 0) && (*(char *)(DAT_0010c3d4 + 0x4b) == '\x01')) {
    FUN_00101a9c(DAT_0010c3d4);
  }
  return;
}
