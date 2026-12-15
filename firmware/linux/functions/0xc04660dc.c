// 功能：读取 pfnblock_flags_mask。
// 名称：get_pfnblock_flags_mask
// 地址：0xc04660dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_pfnblock_flags_mask(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_2 - ((&DAT_c0833edc)[(*param_1 >> 0x1f) * -0xb8] & 0xfffffc00);
  return *(uint *)((&DAT_c0833ed8)[(*param_1 >> 0x1f) * -0xb8] + (uVar1 >> 0xd) * 4) >>
         ((0x1f - param_3) + (uVar1 >> 10 & 7) * -4 & 0xff) & param_4;
}
