// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f481fc、FUN_00f48188、FUN_00f57e40、FUN_00f4c45c、FUN_00f483d0，使用字符串 ".."，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f4845c
// 地址：0xf4845c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4845c(int param_1,char *param_2,int *param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  char *local_124;
  char acStack_120 [256];

  if (param_4 < 6) {
    if (param_1 == 0) {
      iVar2 = FUN_00f481fc(param_2,&local_124);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc4) != 0)) {
        param_1 = *(int *)(iVar2 + 0xd80);
      }
    }
    else {
      local_124 = param_2;
    }
    do {
      while( true ) {
        if (param_1 == 0) {
          return 0;
        }
        do {
          while( true ) {
            uVar5 = FUN_00f48188(*local_124);
            iVar2 = (int)((ulonglong)uVar5 >> 0x20);
            if ((int)uVar5 == 0) break;
            local_124 = (char *)(iVar2 + 1);
          }
          *param_3 = iVar2;
          iVar2 = 0;
          while( true ) {
            cVar1 = *local_124;
            if (cVar1 == '\0') {
              return param_1;
            }
            uVar5 = FUN_00f48188(cVar1);
            if ((int)uVar5 != 0) break;
            iVar4 = iVar2;
            if (iVar2 < 0xff) {
              iVar4 = iVar2 + 1;
              acStack_120[iVar2] = cVar1;
              acStack_120[iVar2 + 1] = '\0';
            }
            local_124 = (char *)((int)((ulonglong)uVar5 >> 0x20) + 1);
            iVar2 = iVar4;
          }
          iVar2 = FUN_00f57e40(acStack_120,".");
        } while (iVar2 == 0);
        iVar2 = FUN_00f57e40(acStack_120,"..");
        if (iVar2 != 0) break;
        param_1 = *(int *)(param_1 + 0x1c);
      }
      uVar3 = FUN_00f4c45c(param_1,acStack_120);
      param_1 = FUN_00f483d0(uVar3,param_4,param_6);
      if (param_1 == 0) {
        return 0;
      }
    } while (*(int *)(param_1 + 100) == 3);
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 1;
    }
  }
  else if (param_6 != (undefined4 *)0x0) {
    *param_6 = 1;
  }
  return 0;
}
