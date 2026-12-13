// 功能：功能未能确认。
// 名称：FUN_80118398
// 地址：0x80118398
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80118398(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 local_18 [3];

  (*DAT_8011841c)(local_18,param_3 & 0xff);
  (*DAT_80118428)(4,0xfa,0x171d,0xc15,0xf,PTR_DAT_80118424,local_18[0],param_2,
                  *(undefined1 *)(param_1 + 0x19),param_3,*(byte *)(param_1 + 4) & 1,
                  *(undefined2 *)(param_1 + 0x16),*(byte *)(DAT_80118420 + param_3 + 4) & 1,
                  *(byte *)(param_1 + 4),*(undefined1 *)(param_1 + 5),*(undefined1 *)(param_1 + 6),
                  *(undefined1 *)(param_1 + 7),*(undefined1 *)(param_1 + 8),
                  *(undefined1 *)(param_1 + 9),*(undefined1 *)(param_1 + 10),
                  *(undefined1 *)(param_1 + 0xb));
                    /* WARNING: Treating indirect jump as return */
  return;
}
