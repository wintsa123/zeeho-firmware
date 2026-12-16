// 功能：启动 UART 端口：分配页缓冲、初始化计数、调用驱动 startup，应用 termios 并配置发送/接收中断与定时器。
// 名称：uart_startup.part.0
// 地址：0xc05664c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int uart_startup_part_0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  iVar8 = *(int *)(param_2 + 0xc4);
  if (*(int *)(iVar8 + 0xa8) != 0) {
    if (*(int *)(param_2 + 0xa8) != 0) {
      if ((iVar8 != 0) &&
         (pcVar5 = *(code **)(*(int *)(iVar8 + 0xac) + 0x40), pcVar5 != (code *)0x0)) {
        (*pcVar5)(iVar8,0);
      }
      *(undefined4 *)(param_2 + 0xa8) = 0;
    }
    iVar2 = get_zeroed_page(0x24000c0);
    if (iVar2 == 0) {
      iVar2 = -0xc;
      goto LAB_c056658e;
    }
    piVar6 = (int *)(param_2 + 0xb8);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      if (iVar3 == 0) goto LAB_c056652e;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + 1;
LAB_c056652e:
    if ((iVar3 == 0) || (*(int *)(param_2 + 0xc4) == 0)) {
      if (*(int *)(param_2 + 0xac) != 0) goto LAB_c0566548;
LAB_c05665b4:
      *(int *)(param_2 + 0xac) = iVar2;
      *(undefined4 *)(param_2 + 0xb0) = 0;
      *(undefined4 *)(param_2 + 0xb4) = 0;
      if (iVar8 != 0) {
        piVar6 = (int *)(*(int *)(iVar8 + 0x58) + 0xb8);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar2 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          __wake_up(*(int *)(iVar8 + 0x58) + 0xbc,3,1);
        }
      }
    }
    else {
      disableIRQinterrupts();
      if (*(int *)(param_2 + 0xac) == 0) goto LAB_c05665b4;
LAB_c0566548:
      if (iVar8 != 0) {
        piVar6 = (int *)(*(int *)(iVar8 + 0x58) + 0xb8);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          iVar3 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          __wake_up(*(int *)(iVar8 + 0x58) + 0xbc,3,1);
        }
      }
      free_pages(iVar2,0);
    }
    iVar2 = (**(code **)(*(int *)(iVar8 + 0xac) + 0x2c))(iVar8);
    if (iVar2 == 0) {
      iVar2 = *(int *)(iVar8 + 0x88);
      if (((iVar2 != 0) && ((int)*(short *)(iVar2 + 0x2a) == *(int *)(iVar8 + 0xb4))) &&
         (*(int *)(iVar2 + 0x2c) != 0)) {
        *(int *)(param_1 + 0x78) = *(int *)(iVar2 + 0x2c);
        *(undefined4 *)(*(int *)(iVar8 + 0x88) + 0x2c) = 0;
      }
      uart_change_speed(param_1,param_2,0);
      if (param_3 == 0) {
        return 0;
      }
      if ((*(uint *)(param_1 + 0x78) & 0x100f) == 0) {
        return 0;
      }
      disableIRQinterrupts();
      uVar7 = *(uint *)(iVar8 + 0xa0);
      uVar4 = uVar7 | 6;
      *(uint *)(iVar8 + 0xa0) = uVar4;
      if (uVar7 == uVar4) {
        return 0;
      }
      (**(code **)(*(int *)(iVar8 + 0xac) + 4))(iVar8);
      return 0;
    }
    iVar8 = capable(0x15);
    if (iVar8 == 0) goto LAB_c056658e;
  }
  iVar2 = 1;
LAB_c056658e:
  disableIRQinterrupts();
  *(uint *)(param_1 + 0x114) = *(uint *)(param_1 + 0x114) | 2;
  return iVar2;
}
