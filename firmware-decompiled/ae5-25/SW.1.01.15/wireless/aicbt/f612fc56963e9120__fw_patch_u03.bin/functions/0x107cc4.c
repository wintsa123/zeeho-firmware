// 功能：将首参数偏移 0xc 的字节清零，返回 0。
// 名称：FUN_00107cc4
// 地址：0x107cc4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

undefined4 FUN_00107cc4(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
  return 0;
}
