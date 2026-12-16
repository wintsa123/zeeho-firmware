// 功能：处理 nested_irq。
// 名称：handle_nested_irq
// 地址：0xc0440784
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_nested_irq(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;

  iVar1 = irq_to_desc();
  disableIRQinterrupts();
  iVar3 = *(int *)(iVar1 + 0x38);
  uVar4 = *(uint *)(iVar1 + 0x40) & 0xffffff3f;
  *(uint *)(iVar1 + 0x40) = uVar4;
  if ((iVar3 == 0) || (**(int **)(iVar1 + 0x1c) << 0xf < 0)) {
    *(uint *)(iVar1 + 0x40) = uVar4 | 0x200;
    enableIRQinterrupts();
    return;
  }
  **(int **)(iVar1 + 0x30) = **(int **)(iVar1 + 0x30) + 1;
  DAT_c0809d78 = DAT_c0809d78 + 1;
  *(int *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x4c) + 1;
  **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) | 0x40000;
  enableIRQinterrupts();
  uVar2 = (**(code **)(iVar3 + 0x10))
                    (*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(iVar3 + 4),iVar3,
                     *(code **)(iVar3 + 0x10),in_r3);
  if (DAT_c0800890 == '\0') {
    note_interrupt(iVar1,uVar2);
  }
  disableIRQinterrupts();
  **(uint **)(iVar1 + 0x1c) = **(uint **)(iVar1 + 0x1c) & 0xfffbffff;
  enableIRQinterrupts();
  return;
}
