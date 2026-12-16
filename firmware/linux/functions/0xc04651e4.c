// 功能：向任意地址安全写入内核数据：设置 addr_limit 为 KERNEL_DS，调用 arm_copy_to_user 尝试拷贝，恢复后返回 0 或 -EFAULT。
// 名称：probe_kernel_write
// 地址：0xc04651e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 probe_kernel_write(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 auStack_90 [128];

  puVar5 = auStack_90 + 0x80;
  uVar3 = (uint)puVar5 & 0xffffe000;
  uVar4 = *(undefined4 *)(uVar3 + 8);
  *(undefined4 *)(uVar3 + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  *(int *)(*(int *)(uVar3 + 0xc) + 0x468) = *(int *)(*(int *)(uVar3 + 0xc) + 0x468) + 1;
  iVar1 = arm_copy_to_user();
  iVar2 = *(int *)(((uint)puVar5 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  *(undefined4 *)(((uint)puVar5 & 0xffffe000) + 8) = uVar4;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0xfffffff2;
  }
  return uVar4;
}
