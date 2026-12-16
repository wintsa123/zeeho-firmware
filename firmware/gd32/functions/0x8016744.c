// 功能：检查诊断请求长度，非 4 字节时调用 0x8015578 报告长度错误，满足时继续处理。
// 名称：FUN_08016744
// 地址：0x8016744
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08016744(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if ((short)param_1[1] != 4) {
    FUN_08015578(0x13);
    return;
  }
  iVar1 = *param_1;
  uVar2 = (uint)*(byte *)(iVar1 + 2) << 8 | (uint)*(byte *)(iVar1 + 1) << 0x10 |
          (uint)*(byte *)(iVar1 + 3);
  iVar1 = FUN_08013c5c(1,3,uVar2,1,1);
  if (uVar2 == 0xffffff) {
    if (iVar1 == 5) goto LAB_08016792;
    FUN_08014430();
  }
  else {
    if (iVar1 == 5) {
LAB_08016792:
      FUN_08015578(0x22);
      return;
    }
    if (iVar1 != 0) {
      FUN_08015578(0x31);
      return;
    }
  }
  *(undefined2 *)(param_2 + 4) = 1;
  FUN_08015578(0);
  return;
}
