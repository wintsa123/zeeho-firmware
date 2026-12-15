// 功能：替换 SysRq 键操作表项：按字符索引确认旧 handler 与传入 ops 一致后写入新 handler，并调用 synchronize_sched 等待并发读者退出。
// 名称：__sysrq_swap_key_ops
// 地址：0xc0559c40
// 组件：Linux
// 反编译器：Ghidra 12.2

int __sysrq_swap_key_ops(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1 - 0x30;
  if (uVar2 < 10) {
    iVar1 = (&DAT_c081d9c4)[uVar2];
  }
  else {
    if (0x19 < param_1 - 0x61U) {
      iVar1 = -(uint)(param_3 != 0);
      goto LAB_c0559c62;
    }
    uVar2 = param_1 - 0x57;
    iVar1 = (&DAT_c081d9c4)[uVar2];
  }
  if (param_3 == iVar1) {
    iVar1 = 0;
    (&DAT_c081d9c4)[uVar2] = param_2;
  }
  else {
    iVar1 = -1;
  }
LAB_c0559c62:
  synchronize_sched();
  return iVar1;
}
