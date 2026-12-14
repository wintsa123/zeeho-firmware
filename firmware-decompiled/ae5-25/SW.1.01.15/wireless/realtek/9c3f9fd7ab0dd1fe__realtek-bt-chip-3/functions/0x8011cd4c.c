// 功能：功能未能确认。读取 0x8012fb34 的半字，通过 0x8011ce28 的字面量 0x80084611 转交处理。
// 名称：FUN_8011cd4c
// 地址：0x8011cd4c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_8011cd4c(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined4 uVar3;

  pcVar2 = pcRam8011ce28;
  puVar1 = puRam8011ce24;
  uVar3 = uRam8011ce2c;
  (*pcRam8011ce28)(3,0xfd,0x39a,0x4e53,10,uRam8011ce2c,1,*(undefined4 *)((int)puRam8011ce24 + 0xd),
                   *(undefined2 *)((int)puRam8011ce24 + 0x11),
                   *(undefined2 *)((int)puRam8011ce24 + 0x13),
                   (int)*(char *)((int)puRam8011ce24 + 0x19),*(undefined4 *)(puRam8011ce24 + 0xf),
                   *(undefined1 *)(puRam8011ce24 + 0x15),*(undefined1 *)((int)puRam8011ce24 + 0x2b),
                   *(undefined1 *)(puRam8011ce24 + 0x16),*(undefined4 *)(puRam8011ce24 + 0xd),
                   uRam8011ce2c);
  (*pcVar2)(3,0xfd,0x3a5,0x4e54,9,uVar3,*(undefined1 *)(puVar1 + 5),*puVar1,
            *(undefined1 *)((int)puVar1 + 0x15),*(undefined1 *)(puVar1 + 0xb),
            *(undefined1 *)((int)puVar1 + 0x17),(int)*(char *)(puVar1 + 0xc),
            *(undefined1 *)((int)puVar1 + 0x2d),*(undefined1 *)(puVar1 + 0x17),
            *(undefined2 *)((int)puVar1 + 0x31));
  return;
}
