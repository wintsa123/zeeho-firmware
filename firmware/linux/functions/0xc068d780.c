// 功能：通知 KM 地址映射变更：调用 KM 的 mapping 回调，没有 KM 返回 -EINVAL。
// 名称：km_new_mapping
// 地址：0xc068d780
// 组件：Linux
// 反编译器：Ghidra 12.2

int km_new_mapping(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if ((undefined4 **)DAT_c08321d8 == &DAT_c08321d8) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = -0x16;
    puVar2 = DAT_c08321d8;
    do {
      if (((code *)puVar2[6] != (code *)0x0) &&
         (iVar1 = (*(code *)puVar2[6])(param_1,param_2,param_3,iVar1,param_4), iVar1 == 0)) {
        return 0;
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &DAT_c08321d8);
  }
  return iVar1;
}
