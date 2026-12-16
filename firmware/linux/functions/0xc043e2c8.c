// 功能：内部重置 dumper 游标：把 dumper 的 cur_idx/cur_seq 移回最早日志位置（不加锁版本）。
// 名称：kmsg_dump_rewind_nolock
// 地址：0xc043e2c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kmsg_dump_rewind_nolock(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = _DAT_c08397d0;
  uVar4 = _DAT_c08397cc;
  uVar3 = _DAT_c08397c4;
  uVar2 = _DAT_c08397bc;
  uVar1 = _DAT_c08397b8;
  *(undefined4 *)(param_1 + 0x20) = _DAT_c08397c8;
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  return;
}
