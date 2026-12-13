// 功能：功能未能确认；可见将 0 写入 *DAT_8011579c 的操作。
// 名称：FUN_80115770
// 地址：0x80115770
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4
FUN_80115770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 local_c;

  puVar1 = DAT_8011579c;
  local_10 = 0;
  local_c = 0;
  *DAT_8011579c = 0;
  uVar2 = (*DAT_801157a0)(param_1,param_2,&local_10);
  *param_5 = uVar2;
  *puVar1 = DAT_801157a4;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
