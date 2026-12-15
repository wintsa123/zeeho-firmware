// 功能：调用 memcmp 逐字节比较两段内存。
// 名称：ip6frag_obj_cmpfn
// 地址：0xc06b46d8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool ip6frag_obj_cmpfn(int param_1,int param_2)

{
  int iVar1;

  iVar1 = memcmp((void *)(param_2 + 4),*(void **)(param_1 + 4),0x2c);
  return iVar1 != 0;
}
