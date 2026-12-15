// 功能：持有目标 mm 的 mmap_sem 读锁，调用 fixup_user_fault 尝试补缺用户页，使 futex 字可写，并返回故障处理结果。
// 名称：fault_in_user_writeable
// 地址：0xc044fe24
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fault_in_user_writeable(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [3];

  iVar3 = *(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x178);
  iVar2 = iVar3 + 0x38;
  down_read(iVar2);
  auStack_20[0] = 0;
  uVar1 = fixup_user_fault(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),iVar3,param_1,1);
  up_read(iVar2);
  return uVar1 & (int)uVar1 >> 0x1f;
}
