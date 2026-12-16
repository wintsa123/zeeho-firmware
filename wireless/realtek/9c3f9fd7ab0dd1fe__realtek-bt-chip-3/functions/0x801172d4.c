// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x102。
// 名称：FUN_801172d4
// 地址：0x801172d4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_801172d4(void)

{
  char *pcVar1;
  undefined1 *puVar2;
  int iVar3;

  puVar2 = puRam8011733c;
  pcVar1 = pcRam80117338;
  if (*pcRam80117338 == '\x01') {
    iVar3 = (*pcRam80117344)(iRam80117340);
    *puRam80117348 = *(undefined1 *)(iRam80117340 + 7);
    if (iVar3 == 0) {
      *(undefined4 *)(iRam8011734c + 4) = 3;
      *puRam80117350 = 1;
      *puVar2 = 1;
    }
    else {
      (*pcRam80117358)(0xc);
      *puVar2 = 0;
    }
    (*pcRam80117354)(iRam80117340,0,0x102);
    *pcVar1 = '\0';
  }
  else {
    *puRam8011733c = 0;
  }
  return;
}
