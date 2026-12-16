// 功能：按条目首字节组号从 Sppsu 全局表清除对应槽位指针（置 -1），组号不匹配或条目不存在时返回 0。
// 名称：UnRegister_Sppsu_fops
// 地址：0xc041a8e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 UnRegister_Sppsu_fops(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if ((*(byte **)(&DAT_c0836410 + uVar1 * 4) == (byte *)0xffffffff) ||
     (uVar1 != **(byte **)(&DAT_c0836410 + uVar1 * 4))) {
    return 0;
  }
  if (uVar1 != 0x46) {
    *(undefined4 *)(&DAT_c0836410 + uVar1 * 4) = 0xffffffff;
  }
  return 0;
}
