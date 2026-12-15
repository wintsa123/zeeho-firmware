// 功能：先请求复位 ADC 校准状态再启动校准，分阶段轮询控制位并限制等待次数。
// 名称：FUN_08011360
// 地址：0x8011360
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011360(int param_1)

{
  int iVar1;
  int iVar2;

  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 8;
  if ((*(uint *)(param_1 + 8) & 8) != 0) {
    iVar1 = 99;
    do {
      iVar2 = 10000;
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (((*(uint *)(param_1 + 8) & 8) != 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  if ((*(uint *)(param_1 + 8) & 4) == 0) {
    return;
  }
  iVar1 = 99;
  while( true ) {
    iVar2 = 10000;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if ((*(uint *)(param_1 + 8) & 4) == 0) break;
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return;
    }
  }
  return;
}
