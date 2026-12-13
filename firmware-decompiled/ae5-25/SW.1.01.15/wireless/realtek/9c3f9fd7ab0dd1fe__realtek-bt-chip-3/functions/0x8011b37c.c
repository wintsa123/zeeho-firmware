// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8011b37c
// 地址：0x8011b37c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011b37c(void)

{
  int iVar1;
  ushort *puVar2;
  char cVar3;
  char cVar4;
  code *UNRECOVERED_JUMPTABLE;
  ushort local_30 [4];
  int local_28;
  uint local_24;
  int local_20;
  int local_1c;
  ushort *local_18;

  puVar2 = (ushort *)*DAT_8011b454;
  local_30[0] = 0xffff;
  iVar1 = (*DAT_8011b45c)(*(undefined2 *)(DAT_8011b458 + 10),local_30);
  if (iVar1 == 0) {
    local_24 = (uint)local_30[0];
    local_1c = DAT_8011b460;
    local_20 = local_24 * 700 + DAT_8011b460;
    local_28 = (uint)*(ushort *)(local_20 + 0x6e) << 2;
    if (*(ushort *)(local_20 + 0x6e) == 0) {
      local_28 = 0x640;
    }
    cVar4 = '\0';
    cVar3 = '\0';
    for (; puVar2 != (ushort *)0x0; puVar2 = *(ushort **)(puVar2 + 0x204)) {
      if ((*puVar2 & 0xfff) == *(ushort *)(DAT_8011b458 + 10)) {
        cVar3 = cVar3 + '\x01';
        local_18 = puVar2;
        iVar1 = (*DAT_8011b470)(puVar2,local_20,local_28);
        puVar2 = local_18;
        if (iVar1 != 0) {
          cVar4 = cVar4 + '\x01';
        }
      }
    }
    if (((cVar3 != '\0') && (cVar3 == cVar4)) &&
       (iVar1 = local_1c + local_24 * 700,
       iVar1 = (*DAT_8011b464)(*(undefined1 *)(iVar1 + 0xd7),1,*(undefined1 *)(iVar1 + 0xcc)),
       iVar1 == 1)) {
      (*DAT_8011b46c)(2,0xfe,0x14ca,0x4688,2,PTR_DAT_8011b468,cVar4,local_28);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8011b3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
