// 功能：功能未能确认。
// 名称：FUN_801142f8
// 地址：0x801142f8
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_801142f8(undefined2 *param_1)

{
  undefined1 auStack_10 [3];
  undefined1 local_d;
  undefined2 local_c;
  undefined1 local_a;

  (*DAT_80114324)(*param_1,auStack_10);
  local_d = 0;
  local_c = 0xfb;
  local_a = 7;
  (*DAT_80114328)(0xe,auStack_10,7);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
