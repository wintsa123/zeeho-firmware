// 功能：功能未能确认；函数体调用了 FUN_80032af8。
// 名称：FUN_80100de0
// 地址：0x80100de0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

undefined4 * FUN_80100de0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = (param_2 & 0xff) * 0x200;
  puVar3 = (undefined4 *)(iVar2 + -0x7fdf7b64);
  iVar1 = FUN_80032af8(puVar3,0,0x200);
  *puVar3 = *(undefined4 *)(iVar1 + 0x72d8);
  *(undefined4 *)(iVar2 + -0x7fdf7b60) = *(undefined4 *)(param_1 + 4);
                    /* WARNING: Treating indirect jump as return */
  return puVar3;
}
