// 功能：删除 SA 包装：加锁调用 __xfrm_state_delete 并关 BH。
// 名称：xfrm_state_delete
// 地址：0xc068df6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_state_delete(void)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = __xfrm_state_delete();
  __local_bh_enable_ip(xfrm_state_delete,0x200);
  return uVar1;
}
