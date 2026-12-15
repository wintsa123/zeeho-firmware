// 功能：读取 active_super。
// 名称：get_active_super
// 地址：0xc0494b1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * get_active_super(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar1 = DAT_c0819818;
  if (param_1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    do {
      while( true ) {
        puVar3 = puVar1;
        if ((undefined4 **)puVar3 == &DAT_c0819818) {
          return (undefined4 *)0x0;
        }
        if ((puVar3[0x1f] != 0) && (puVar3[0x1b] == param_1)) break;
        puVar1 = (undefined4 *)*puVar3;
      }
      iVar2 = grab_super(puVar3);
      puVar1 = DAT_c0819818;
    } while (iVar2 == 0);
    up_write(puVar3 + 0x11);
  }
  return puVar3;
}
