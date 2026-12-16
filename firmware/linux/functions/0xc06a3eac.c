// 功能：将 IPv6 路由插入 FIB 表的内部封装：取路由所属表的节点并调用 fib6_add，随后恢复 BH。
// 名称：__ip6_ins_rt
// 地址：0xc06a3eac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __ip6_ins_rt(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_90 [128];

  iVar2 = *(int *)(param_1 + 0x54);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = fib6_add(iVar2 + 0xc,param_1,param_2,param_3);
  __local_bh_enable_ip(__ip6_ins_rt,0x200);
  return uVar1;
}
