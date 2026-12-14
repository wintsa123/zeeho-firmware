// 功能：功能未能确认。读写 0xb000adbd 的字节，比较 v0 与 4，通过 0x80113538 的字面量 0x80087031 转交处理。
// 名称：FUN_80113470
// 地址：0x80113470
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80113470(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  uVar2 = uRam80113534;
  if ((*param_2 & 0x80000000) != 0) {
    (*pcRam80113538)(4,0xfe,0xb12,0x4674,1,uRam80113530,*param_2 & uRam80113534);
    (*pcRam8011353c)();
    (*pcRam80113540)(param_2);
    (*pcRam80113544)(param_2);
    if ((*param_2 & uVar2 & uRam80113548) == 0) {
      bVar1 = *(byte *)(iRam8011354c + 1) & 0xfd;
    }
    else {
      bVar1 = *(byte *)(iRam8011354c + 1) | 2;
    }
    *(byte *)(iRam8011354c + 1) = bVar1;
    if ((*param_2 & 3) == 0) {
      if (*pcRam80113550 != '\0') {
        (*(code *)*puRam80113554)();
      }
      uVar2 = 0;
      do {
        iVar3 = iRam80113558 + uVar2 * 6;
        *(undefined2 *)(iVar3 + 8) = 0xff;
        *(undefined2 *)(iVar3 + 10) = 0xffff;
        *(undefined1 *)(iVar3 + 0xc) = 0;
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < 4);
    }
    *pbRam8011355c = *pbRam8011355c | 0x80;
  }
  return 1;
}
