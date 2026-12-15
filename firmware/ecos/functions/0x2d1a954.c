// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02e68ba6，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d1a954
// 地址：0x2d1a954
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1a954(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  if (param_1 == 0) {
    pcVar2 = "queue id is incorrect\n";
  }
  else {
    if (param_3 <= *(uint *)(param_1 + 0x58)) {
      iVar1 = param_1 + 0x30;
      FUN_ram_02e68ba6(iVar1);
      if (*(uint *)(param_1 + 100) <= *(uint *)(param_1 + 0x5c)) {
        FUN_ram_02e6869e("MsgQueue full, name=\"%s\", used=%d, max=%d\n",param_1 + 4);
        FUN_ram_02e68bbe(iVar1);
        return 7;
      }
      iVar3 = *(int *)(param_1 + 0x44);
      if (iVar3 == 0) {
        FUN_ram_02e6869e("Function : %s failed! Line : %d\n","GL_QueueSend",0x93);
        FUN_ram_02e6869e("MsgQueue full, name=\"%s\", used=%d, max=%d\n",param_1 + 4,
                         *(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 100));
        FUN_ram_02e68bbe(iVar1);
        return 1;
      }
      if (*(int *)(param_1 + 0x4c) == 0) {
        uVar4 = *(undefined4 *)(iVar3 + 8);
        *(int *)(param_1 + 0x4c) = iVar3;
        *(int *)(param_1 + 0x48) = iVar3;
        *(undefined4 *)(param_1 + 0x44) = uVar4;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x4c) + 8) = iVar3;
        uVar4 = *(undefined4 *)(iVar3 + 8);
        *(int *)(param_1 + 0x4c) = iVar3;
        *(undefined4 *)(param_1 + 0x44) = uVar4;
      }
      *(undefined4 *)(iVar3 + 8) = 0;
      FUN_ram_02d10ba6(**(undefined4 **)(param_1 + 0x4c),param_2,param_3);
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4) = 0;
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      FUN_ram_02e68b6a(param_1 + 0x28);
      FUN_ram_02e68bbe(iVar1);
      return 0;
    }
    pcVar2 = "The size to send is too big!\n";
  }
  FUN_ram_02e6869e(pcVar2);
  return 1;
}
