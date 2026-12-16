// 功能：将条目按首字节组号加入 Sppsu 全局表，仅当组号小于 0x46 且槽位为空时写入，否则返回 0x46。
// 名称：Add_Sppsu_List
// 地址：0xc041a8bc
// 组件：Linux
// 反编译器：Ghidra 12.2

byte Add_Sppsu_List(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if ((uVar1 < 0x46) && (*(int *)(&DAT_c0836410 + uVar1 * 4) == -1)) {
    *(byte **)(&DAT_c0836410 + uVar1 * 4) = param_1;
    return *param_1;
  }
  return 0x46;
}
