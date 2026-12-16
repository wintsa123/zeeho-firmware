// 功能：gserial 写完成回调：把请求挂回空闲链表并递减待发送计数，打印错误状态后调用 gs_start_tx 继续发送。
// 名称：gs_write_complete
// 地址：0xc05db148
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_write_complete(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0xe0);
  *(int *)(iVar2 + 4) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar2;
  *(int **)(param_2 + 0x28) = (int *)(iVar1 + 0xe0);
  *(int *)(iVar1 + 0xe0) = param_2 + 0x24;
  *(int *)(iVar1 + 0xe8) = *(int *)(iVar1 + 0xe8) + -1;
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == -0x6c) {
    printk(&DAT_c0777fcc,"gs_write_complete",param_1[1],0xffffff94,param_4);
    return;
  }
  if (iVar2 != 0) {
    printk(&DAT_c0777fac,"gs_write_complete",param_1[1],iVar2,param_4);
  }
  gs_start_tx(iVar1);
  return;
}
