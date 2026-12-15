// 功能：处理 edge_irq。
// 名称：handle_edge_irq
// 地址：0xc0440a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void handle_edge_irq(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff3f;
  uVar2 = **(uint **)(param_1 + 0x1c);
  if ((uVar2 & 0xc0000) == 0) {
LAB_c0440aa6:
    if ((-1 < (int)(uVar2 << 0xf)) && (*(int *)(param_1 + 0x38) != 0)) {
      iVar1 = param_1 + 0x10;
      **(int **)(param_1 + 0x30) = **(int **)(param_1 + 0x30) + 1;
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      DAT_c0809d78 = DAT_c0809d78 + 1;
      (**(code **)(*(int *)(param_1 + 0x20) + 0x18))(iVar1);
      while (*(int *)(param_1 + 0x38) != 0) {
        if ((((*(int *)(param_1 + 0x40) << 0x16 < 0) && (-1 < **(int **)(param_1 + 0x1c) << 0xf)) &&
            (**(int **)(param_1 + 0x1c) << 0xe < 0)) &&
           (pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x24), pcVar3 != (code *)0x0)) {
          (*pcVar3)(iVar1);
          **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) & 0xfffdffff;
        }
        handle_irq_event(param_1);
        if (-1 < *(int *)(param_1 + 0x40) << 0x16) {
          return;
        }
        if (**(int **)(param_1 + 0x1c) << 0xf < 0) {
          return;
        }
      }
      pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x1c);
      if (pcVar3 == (code *)0x0) {
        return;
      }
      (*pcVar3)(iVar1);
      goto LAB_c0440b04;
    }
  }
  else {
    iVar1 = irq_may_run_part_0();
    if (iVar1 != 0) {
      uVar2 = **(uint **)(param_1 + 0x1c);
      goto LAB_c0440aa6;
    }
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
  pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x20);
  if (pcVar3 == (code *)0x0) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x1c))(param_1 + 0x10);
    pcVar3 = *(code **)(*(int *)(param_1 + 0x20) + 0x18);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1 + 0x10);
LAB_c0440b04:
      **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
      return;
    }
  }
  else {
    (*pcVar3)(param_1 + 0x10);
  }
  **(uint **)(param_1 + 0x1c) = **(uint **)(param_1 + 0x1c) | 0x20000;
  return;
}
