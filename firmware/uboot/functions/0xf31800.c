// 功能：轮询传输状态并处理应答，在完成或错误时结束本次传输并清除状态。
// 名称：FUN_00f31800
// 地址：0xf31800
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f31800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + 8) + -4;
    switch(iVar1) {
    case 0:
      FUN_00f32ff8(param_1);
      break;
    case 1:
      FUN_00f33098(param_1);
      break;
    default:
      iVar2 = -1;
      FUN_00f33de8("[CFCP] %s.L%d protocal ota state is error <2>:%d\n.",
                   "check_transmit_process_finished",0xaa);
      break;
    case 3:
      FUN_00f33de8("[CFCP] %s.L%d transmit data finished!\n","check_transmit_process_finished",0xa7)
      ;
      break;
    case 4:
      iVar2 = FUN_00f32724(param_1,FUN_00f326a8,iVar1,*(int *)(param_1 + 8),param_4);
    }
  } while ((*(int *)(param_1 + 8) != 7) && (iVar2 != -1));
  FUN_00f33de8("[CFCP] %s.L%d update process is finished,ret=%d!\n",
               "check_transmit_process_finished",0xaf,iVar2);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return iVar2;
}
