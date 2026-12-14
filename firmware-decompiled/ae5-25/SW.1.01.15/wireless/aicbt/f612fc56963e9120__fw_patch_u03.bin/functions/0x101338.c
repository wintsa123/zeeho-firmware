// 功能：以第一参数为索引，读取基址 0x162738 的四字节表项并返回。
// 名称：FUN_00101338
// 地址：0x101338
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00101338(int param_1)

{
  return *(undefined4 *)(param_1 * 4 + _DAT_00101340);
}
