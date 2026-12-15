// 功能：从 percpu_ida 池分配一个 ID：优先在每 CPU 的本地位图中无锁查零位并用 hweight 补位，本地无空闲时扫描全局位图/等待并回收远端标签，返回分配到的 ID。
// 名称：percpu_ida_alloc
// 地址：0xc053c4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int percpu_ida_alloc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char cVar8;
  char cVar9;
  char in_CY;
  char cVar10;
  char in_OV;
  char cVar11;
  byte in_Q;
  byte bVar12;
  uint in_cpsr;
  undefined1 auStack_58 [4];
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *******pppppppuStack_30;
  undefined4 *******pppppppuStack_2c;

  pppppppuStack_30 = &pppppppuStack_30;
  uStack_38 = *(undefined4 *)(((uint)auStack_58 & 0xffffe000) + 0xc);
  uStack_34 = 0xc043a2f9;
  uStack_3c = 0;
  iStack_54 = (uint)(byte)(in_CY << 2 | 8U | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  piVar6 = *(int **)(param_1 + 0xc);
  iVar4 = *piVar6;
  if (iVar4 == 0) {
    iStack_50 = -0x1c;
  }
  else {
    *piVar6 = iVar4 + -1;
    iStack_50 = piVar6[iVar4];
    if (-1 < iStack_50) {
      return iStack_50;
    }
  }
  uStack_48 = (uint)auStack_58 & 0xffffe000;
  uStack_4c = (uint)(param_2 == 0);
  pppppppuStack_2c = pppppppuStack_30;
  if (param_2 != 0) goto LAB_c053c588;
LAB_c053c534:
  iVar4 = *piVar6;
  if (iVar4 == 0) goto LAB_c053c59a;
LAB_c053c53a:
  *piVar6 = iVar4 + -1;
  iStack_50 = piVar6[iVar4];
  if (iVar4 + -1 != 0) {
    _set_bit(0,param_1 + 0x10);
  }
  do {
    uVar3 = in_cpsr & 0xffffff00;
    bVar12 = (in_cpsr >> 0x1b & 1) != 0;
    uVar5 = uStack_4c;
    if (-1 < iStack_50) {
      uVar5 = uStack_4c | 1;
    }
    cVar11 = '\0';
    if (uVar5 != 0) {
      iVar4 = iStack_50;
      if (param_2 == 0) {
        return iStack_50;
      }
      goto LAB_c053c65c;
    }
    cVar9 = (param_2 & 0x81) == 0;
    cVar8 = false;
    cVar10 = true;
    if (!(bool)cVar9) {
      uVar5 = **(uint **)(*(int *)(uStack_48 + 0xc) + 4);
      cVar10 = (uVar5 & 2) != 0;
      iVar4 = uVar5 << 0x1f;
      cVar9 = iVar4 == 0;
      cVar8 = false;
      if (iVar4 < 0) {
        if ((param_2 & 1) == 0) {
          uVar5 = *(uint *)(*(int *)(uStack_48 + 0xc) + 0x360);
          cVar10 = (uVar5 & 0x200) != 0;
          iVar4 = uVar5 << 0x17;
          cVar8 = iVar4 < 0;
          cVar9 = iVar4 == 0;
          if (!(bool)cVar8) goto LAB_c053c574;
        }
        iVar4 = -0x200;
LAB_c053c65c:
        finish_wait(param_1 + 0x18,&uStack_3c);
        return iVar4;
      }
    }
LAB_c053c574:
    schedule();
    iStack_54 = (uint)(byte)(cVar8 << 4 | cVar9 << 3 | cVar10 << 2 | cVar11 << 1 | bVar12) << 0x1b;
    disableIRQinterrupts();
    piVar6 = *(int **)(param_1 + 0xc);
    in_cpsr = uVar3;
    if (param_2 == 0) goto LAB_c053c534;
LAB_c053c588:
    prepare_to_wait(param_1 + 0x18,&uStack_3c,param_2);
    iVar4 = *piVar6;
    if (iVar4 != 0) goto LAB_c053c53a;
LAB_c053c59a:
    uVar5 = *(uint *)(param_1 + 0x20);
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar5 <= *(uint *)(param_1 + 8)) {
      uVar3 = uVar5;
    }
    *(uint *)(param_1 + 0x20) = uVar5 - uVar3;
    mmiocpy(piVar6 + 1 + *piVar6,(void *)(*(int *)(param_1 + 0x24) + (uVar5 - uVar3) * 4),uVar3 << 2
           );
    iVar4 = *piVar6 + uVar3;
    *piVar6 = iVar4;
    if (iVar4 != 0) goto LAB_c053c53a;
    iStack_44 = iVar4;
    iVar2 = __sw_hweight32(*(uint *)(param_1 + 0x10) & 1);
    iVar1 = iStack_44;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      piVar7 = *(int **)(param_1 + 0xc);
      *(int *)(param_1 + 0x14) = iVar1;
      _clear_bit(0,param_1 + 0x10);
      if (piVar6 != piVar7) {
        if (*piVar7 != 0) {
          mmiocpy(piVar6 + 1,piVar7 + 1,*piVar7 << 2);
          *piVar6 = *piVar7;
          *piVar7 = iVar1;
        }
        iVar4 = *piVar6;
        if (iVar4 != 0) goto LAB_c053c53a;
      }
    }
    iVar4 = *piVar6;
    if (iVar4 != 0) goto LAB_c053c53a;
  } while( true );
}
