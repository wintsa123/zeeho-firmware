// 功能：停用 irq_data 层级：调用芯片 irq_deactivate 回调并递归停用父级
// 名称：irq_domain_deactivate_irq
// 地址：0xc0442528
// 组件：Linux
// 反编译器：Ghidra 12.2

void irq_domain_deactivate_irq(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;

  puVar1 = *(uint **)(param_1 + 0xc);
  if (-1 < (int)(*puVar1 << 0x16)) {
    return;
  }
  iVar4 = param_1;
  if (param_1 != 0) {
    do {
      iVar3 = *(int *)(iVar4 + 0x14);
      if (iVar3 == 0) break;
      pcVar2 = *(code **)(*(int *)(iVar3 + 0xc) + 0x20);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(iVar3,iVar4);
      }
      iVar4 = *(int *)(iVar4 + 0x18);
    } while (iVar4 != 0);
    puVar1 = *(uint **)(param_1 + 0xc);
  }
  *puVar1 = *puVar1 & 0xfffffdff;
  return;
}
