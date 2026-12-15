// 功能：查询 KM 是否存活：调用 KM 的 is_alive 回调并返回其布尔结果。
// 名称：km_is_alive
// 地址：0xc068d840
// 组件：Linux
// 反编译器：Ghidra 12.2

int km_is_alive(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c08321d8;
  if ((undefined4 **)DAT_c08321d8 != &DAT_c08321d8) {
    do {
      if (((code *)puVar2[10] != (code *)0x0) &&
         (iVar1 = (*(code *)puVar2[10])(param_1), iVar1 != 0)) {
        return iVar1;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08321d8);
  }
  return 0;
}
