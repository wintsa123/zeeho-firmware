// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：probe_list2
// 地址：0xc07ec4f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 probe_list2(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;

  while( true ) {
    do {
      puVar1 = param_2;
      param_2 = puVar1 + 2;
      if ((code *)*puVar1 == (code *)0x0) {
        return 0xffffffed;
      }
    } while ((param_3 != 0) && (puVar1[1] != 0));
    uVar2 = (*(code *)*puVar1)(param_1);
    if (uVar2 < 0xfffff001) break;
    if (param_3 != 0) {
      puVar1[1] = uVar2;
    }
  }
  return 0;
}
