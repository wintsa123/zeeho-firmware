// 功能：处理两字节诊断请求，按子功能字段分派，长度不符时提交错误 0x13。
// 名称：FUN_080166cc
// 地址：0x80166cc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080166cc(int *param_1,undefined2 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;

  if ((short)param_1[1] == 2) {
    bVar1 = *(byte *)(*param_1 + 1);
    if ((bVar1 & 0xfd) == 1) {
      _DAT_200008da = param_2;
      _DAT_200008dc = param_3;
      DAT_200008e0 = bVar1;
      iVar2 = FUN_0801443c();
      if (iVar2 == 0) {
        DAT_200008d8 = 2;
        FUN_08014794(3);
        FUN_08013e44(0xffffff,7);
        *(byte *)(*param_3 + 1) = bVar1;
        *(undefined2 *)(param_3 + 1) = 2;
        FUN_08015578(0);
      }
      else if (iVar2 == 10) {
        DAT_200008d8 = 2;
      }
      else {
        DAT_200008d8 = 0;
        FUN_08015578(0x22);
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
