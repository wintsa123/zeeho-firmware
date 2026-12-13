// 功能：功能未能确认。
// 名称：FUN_8011cd4c
// 地址：0x8011cd4c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_8011cd4c(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined *puVar3;

  pcVar2 = DAT_8011ce28;
  puVar1 = DAT_8011ce24;
  puVar3 = PTR_DAT_8011ce2c;
  (*DAT_8011ce28)(3,0xfd,0x39a,0x4e53,10,PTR_DAT_8011ce2c,1,*(undefined4 *)((int)DAT_8011ce24 + 0xd)
                  ,*(undefined2 *)((int)DAT_8011ce24 + 0x11),
                  *(undefined2 *)((int)DAT_8011ce24 + 0x13),(int)*(char *)((int)DAT_8011ce24 + 0x19)
                  ,*(undefined4 *)(DAT_8011ce24 + 0xf),*(undefined1 *)(DAT_8011ce24 + 0x15),
                  *(undefined1 *)((int)DAT_8011ce24 + 0x2b),*(undefined1 *)(DAT_8011ce24 + 0x16),
                  *(undefined4 *)(DAT_8011ce24 + 0xd),PTR_DAT_8011ce2c);
  (*pcVar2)(3,0xfd,0x3a5,0x4e54,9,puVar3,*(undefined1 *)(puVar1 + 5),*puVar1,
            *(undefined1 *)((int)puVar1 + 0x15),*(undefined1 *)(puVar1 + 0xb),
            *(undefined1 *)((int)puVar1 + 0x17),(int)*(char *)(puVar1 + 0xc),
            *(undefined1 *)((int)puVar1 + 0x2d),*(undefined1 *)(puVar1 + 0x17),
            *(undefined2 *)((int)puVar1 + 0x31));
                    /* WARNING: Treating indirect jump as return */
  return;
}
