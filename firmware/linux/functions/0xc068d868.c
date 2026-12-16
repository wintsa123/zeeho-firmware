// 功能：读取 SAD 统计：汇总当前 SA 数、哈希桶数和哈希上限填入输出结构。
// 名称：xfrm_sad_getinfo
// 地址：0xc068d868
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_sad_getinfo(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  param_2[2] = *(int *)(param_1 + 0x6e0);
  iVar1 = *(int *)(param_1 + 0x6dc);
  param_2[1] = 0x100000;
  *param_2 = iVar1 + 1;
  __local_bh_enable_ip(xfrm_sad_getinfo,0x200);
  return;
}
