// 功能：处理 hub TT 清理工作：加锁向 hub 发送 CLEAR_TT_BUFFER 请求，失败打印错误，最后释放工作对象。
// 名称：hub_tt_work
// 地址：0xc05b995c
// 组件：Linux
// 反编译器：Ghidra 12.2

void hub_tt_work(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;

  disableIRQinterrupts();
  iVar2 = *(int *)(param_1 + -8);
  while (param_1 + -8 != iVar2) {
    piVar5 = *(int **)(param_1 + -8);
    piVar7 = *(int **)(param_1 + -0x68);
    iVar2 = *piVar5;
    piVar3 = (int *)piVar5[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar5 = 0x100;
    piVar5[1] = 0x200;
    uVar6 = (uint)*(ushort *)(piVar5 + 3);
    iVar2 = piVar5[2];
    uVar8 = (uVar6 & 0x1fff) >> 0xb;
    if (((*(ushort *)(piVar5 + 3) & 0x1800) != 0) ||
       (iVar1 = usb_control_msg(piVar7,*piVar7 << 8 | 0x80000000,8,0x23,uVar6 ^ 0x8000,(short)iVar2,
                                uVar8,uVar8,1000), iVar1 == 0)) {
      iVar1 = usb_control_msg(piVar7,*piVar7 << 8 | 0x80000000,8,0x23,uVar6,(short)iVar2,0,0,1000);
    }
    if (iVar1 != 0 && iVar1 != -0x13) {
      dev_err(piVar7 + 0x1c,"clear tt %d (%04x) error %d\n",piVar5[2],(short)piVar5[3],iVar1);
    }
    pcVar4 = *(code **)(*(int *)(piVar5[4] + 0x9c) + 0x68);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(piVar5[4],piVar5[5]);
    }
    kfree(piVar5);
    disableIRQinterrupts();
    iVar2 = *(int *)(param_1 + -8);
  }
  return;
}
