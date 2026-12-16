// 功能：检查两字节诊断请求的子功能，长度不符时通过 0x8015578 反馈 0x13。
// 名称：FUN_080172d6
// 地址：0x80172d6
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080172d6(int *param_1,int *param_2)

{
  int iVar1;

  if ((short)param_1[1] == 2) {
    if (*(char *)(*param_1 + 1) == '\x01') {
      iVar1 = FUN_080141ec();
      if (iVar1 == 0) {
        FUN_08015578(0x22);
      }
      else {
        iVar1 = FUN_08013e44(0xffffff,3);
        if (iVar1 == 0) {
          *(undefined1 *)(*param_2 + 1) = 1;
          *(undefined2 *)(param_2 + 1) = 2;
          FUN_08015578();
        }
        else {
          FUN_08015578(0x31);
        }
      }
    }
    else if (*(char *)(*param_1 + 1) == '\x02') {
      iVar1 = FUN_080141ec();
      if (iVar1 == 0) {
        FUN_08015578(0x22);
      }
      else {
        iVar1 = FUN_08013e00(0xffffff,3);
        if (iVar1 == 0) {
          *(undefined1 *)(*param_2 + 1) = 2;
          *(undefined2 *)(param_2 + 1) = 2;
          FUN_08015578();
        }
        else {
          FUN_08015578(0x31);
        }
      }
    }
    else {
      FUN_08015578(0x12);
    }
  }
  else {
    FUN_08015578(0x13);
  }
  return;
}
