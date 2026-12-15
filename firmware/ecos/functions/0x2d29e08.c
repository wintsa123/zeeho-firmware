// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e、FUN_ram_02d29dc0、FUN_ram_02d29b9e、FUN_ram_02d29bc4，使用字符串 "[CCIR] pV656IN_FSM_update:%d "，并访问全局量 LAB_ram_02d29e7a，按多分支选择处理路径。
// 名称：FUN_ram_02d29e08
// 地址：0x2d29e08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29e08(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  code *pcVar4;
  int unaff_gp;
  int local_18;
  int local_14;

  FUN_ram_02d1aff2(*(undefined4 *)(unaff_gp + -0x20454));
  if (*(int *)(unaff_gp + -0x20450) == 0) {
    return;
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0x304) {
    FUN_ram_02e6869e("[CCIR] pV656IN_FSM_update:%d\n",*(undefined4 *)(unaff_gp + -0x2044c));
  }
  if (1 < *(uint *)(unaff_gp + -0x2044c)) {
    (**(code **)(unaff_gp + -0x203f4))(&local_18,&local_14,*(code **)(unaff_gp + -0x203f4));
    if ((local_18 == 0) || (local_14 == 0)) {
      iVar1 = 4;
    }
    else {
      iVar1 = 3;
    }
    if (*(int *)(unaff_gp + -0x20448) == iVar1) {
      if (*(uint *)(unaff_gp + -0x20444) < 5) {
        iVar1 = *(uint *)(unaff_gp + -0x20444) + 1;
        goto LAB_ram_02d29e7a;
      }
    }
    else {
      *(int *)(unaff_gp + -0x20448) = iVar1;
      iVar1 = 0;
LAB_ram_02d29e7a:
      *(int *)(unaff_gp + -0x20444) = iVar1;
    }
    if (((*(int *)(unaff_gp + -0x20448) == 4) && (*(int *)(unaff_gp + -0x2044c) != 2)) &&
       (*(int *)(unaff_gp + -0x20444) == 5)) {
      *(undefined4 *)(unaff_gp + -0x2044c) = 2;
      *(undefined4 *)(unaff_gp + -0x20430) = 0;
      FUN_ram_02d29dc0(0,&PTR_s_IPC_PE_GetSerial_Handler_ram_02e7aaa8_ram_02fbd000);
      FUN_ram_02e6869e("\n[CCIR] NoSignal\n");
      if (*(code **)(unaff_gp + -0x203ec) != (code *)0x0) {
        (**(code **)(unaff_gp + -0x203ec))(2);
      }
    }
  }
  switch(*(undefined4 *)(unaff_gp + -0x2044c)) {
  case 1:
    *(undefined4 *)(unaff_gp + -0x20440) = 0;
    *(undefined4 *)(unaff_gp + -0x2043c) = 0;
    *(undefined4 *)(unaff_gp + -0x20430) = 0;
    break;
  case 2:
    if (*(int *)(unaff_gp + -0x20448) != 3) {
      return;
    }
    if (*(int *)(unaff_gp + -0x20444) != 5) {
      return;
    }
    break;
  case 3:
    *(undefined4 *)(unaff_gp + -0x20430) = 0;
    if (*(int *)(unaff_gp + -0x20448) == 4) {
      return;
    }
    iVar1 = FUN_ram_02d29b9e(unaff_gp + -0x20450);
    if (*(int *)(unaff_gp + -0x20448) != 3) {
      if (iVar1 != 2) {
        return;
      }
      if (*(int *)(unaff_gp + -0x20448) != 4) {
        return;
      }
      *(undefined4 *)(unaff_gp + -0x20444) = 0;
      pcVar3 = "[CCIR] UnKnown Signal!!!";
      goto LAB_ram_02d29fbe;
    }
    if (iVar1 != 0) {
      return;
    }
    *(undefined4 *)(unaff_gp + -0x2043c) = 0;
    *(undefined4 *)(unaff_gp + -0x20440) = 0;
    *(undefined4 *)(unaff_gp + -0x20444) = 0;
    uVar2 = 4;
    goto LAB_ram_02d29fe2;
  case 4:
    FUN_ram_02d29bc4(unaff_gp + -0x20450);
    if (*(int *)(unaff_gp + -0x2042c) == 0) {
      *(undefined4 *)(unaff_gp + -0x2044c) = 3;
      if (*(int *)(unaff_gp + -0x1defc) == 0x376) {
        FUN_ram_02e6869e("[CCIR] Signal NO SUPPORT\n");
      }
      pcVar4 = *(code **)(unaff_gp + -0x203ec);
      uVar2 = 4;
      if (pcVar4 == (code *)0x0) {
        return;
      }
LAB_ram_02d2a064:
      (*pcVar4)(uVar2);
      return;
    }
    if (*(int *)(unaff_gp + -0x20448) != 3) {
      return;
    }
    *(undefined4 *)(unaff_gp + -0x2044c) = 5;
    pcVar3 = "[CCIR] Signal SUPPORT\n";
LAB_ram_02d29fbe:
    FUN_ram_02e6869e(pcVar3);
    return;
  case 5:
    FUN_ram_02e6869e("[CCIR] SetScaler: %d  %d\n",*(undefined4 *)(unaff_gp + -0x20420),
                     *(undefined4 *)(unaff_gp + -0x20434));
    FUN_ram_02d29d1e(unaff_gp + -0x20450);
    uVar2 = 6;
    goto LAB_ram_02d29fe2;
  case 6:
    iVar1 = FUN_ram_02d29b22(unaff_gp + -0x20450);
    if (iVar1 == 0) {
      if (*(int *)(unaff_gp + -0x20438) != 0) {
        *(undefined4 *)(unaff_gp + -0x20438) = 0;
        FUN_ram_02e6869e("[CCIR] Tolerance Signal Cnt reset\n");
      }
    }
    else {
      *(int *)(unaff_gp + -0x20438) = *(int *)(unaff_gp + -0x20438) + 1;
      FUN_ram_02e6869e("[CCIR] Tolerance Signal H/V total not align Cnt %d\n");
    }
    if ((*(int *)(unaff_gp + -0x20448) != 4) && (*(uint *)(unaff_gp + -0x20438) < 3)) {
      if (*(uint *)(unaff_gp + -0x20444) < 5) {
        return;
      }
      if (*(int *)(unaff_gp + -0x20430) != 0) {
        return;
      }
      FUN_ram_02d29dc0(1);
      *(undefined4 *)(unaff_gp + -0x20430) = 1;
      FUN_ram_02e6869e("[CCIR] Signal Lock\n");
      pcVar4 = *(code **)(unaff_gp + -0x203ec);
      if (pcVar4 == (code *)0x0) {
        return;
      }
      uVar2 = 3;
      goto LAB_ram_02d2a064;
    }
    break;
  default:
    return;
  }
  uVar2 = 3;
LAB_ram_02d29fe2:
  *(undefined4 *)(unaff_gp + -0x2044c) = uVar2;
  return;
}
