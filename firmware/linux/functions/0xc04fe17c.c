// 功能：在 /proc/sysvipc/shm 中输出一个共享内存段记录：关中断读取字段后 seq_printf 打印 shmid、key、perms、size、cpid/lpid、nattch、uid/gid、atime/dtime/ctime。
// 名称：sysvipc_shm_proc_show
// 地址：0xc04fe17c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_shm_proc_show(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;

  iVar1 = *(int *)(*(int *)(param_2 + 0x28) + 0x10);
  disableIRQinterrupts();
  enableIRQinterrupts();
  puVar2 = *(undefined4 **)(param_2 + 0xc);
  bVar6 = puVar2 == (undefined4 *)0xffffffff;
  iVar5 = *(int *)(param_2 + 0x18);
  if (bVar6) {
    puVar2 = &DAT_c08088d8;
  }
  puVar3 = *(undefined4 **)(param_2 + 0x10);
  if (bVar6) {
    puVar2 = (undefined4 *)*puVar2;
  }
  bVar6 = puVar3 == (undefined4 *)0xffffffff;
  puVar4 = *(undefined4 **)(param_2 + 0x14);
  if (bVar6) {
    puVar3 = &DAT_c08088dc;
  }
  if (bVar6) {
    puVar3 = (undefined4 *)*puVar3;
  }
  bVar6 = puVar4 == (undefined4 *)0xffffffff;
  if (bVar6) {
    puVar4 = &DAT_c08088d8;
  }
  if (bVar6) {
    puVar4 = (undefined4 *)*puVar4;
  }
  if (iVar5 == -1) {
    iVar5 = 0xfffe;
  }
  seq_printf(param_1,
             "%10d %10d  %4o %10lu %5u %5u  %5lu %5u %5u %5u %5u %10lu %10lu %10lu %10lu %10lu\n",
             *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
             *(undefined2 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x30),
             *(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),
             *(undefined4 *)(param_2 + 0x2c),puVar2,puVar3,puVar4,iVar5,
             *(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),
             *(undefined4 *)(param_2 + 0x3c),*(int *)(*(int *)(iVar1 + 0x20) + 0x20) << 0xc,
             *(int *)(iVar1 + -0x1c) << 0xc);
  return 0;
}
