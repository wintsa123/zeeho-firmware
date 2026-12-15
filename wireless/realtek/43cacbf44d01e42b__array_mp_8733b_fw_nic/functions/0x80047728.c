// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x8020472c、0x80204764、0x802047a8。
// 名称：FUN_80047728
// 地址：0x80047728
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047728(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  puRam802046c0 = (undefined1 *)0x8020472c;
  puRam802046c4 = (undefined1 *)0x80204764;
  puRam802046c8 = (undefined1 *)0x802047a8;
  puRam802046cc = (undefined1 *)0x80204732;
  uRam802046d0 = 0x8020475c;
  iRam802046bc = -0x7fdfb928;
  (*pcRam80200174)(0x802046d8,0,0xf4);
  iVar1 = iRam802046bc;
  iVar2 = 0;
  do {
    puVar3 = (undefined4 *)(iVar2 + -0x7fdff698);
    iVar4 = iVar1 + iVar2;
    iVar2 = iVar2 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar3;
  } while (iVar2 != 0x50);
  puRam802046c4[2] = 1;
  *puRam802046c0 = 1;
  *puRam802046c4 = 1;
  *puRam802046c8 = 1;
  *puRam802046cc = 1;
  return;
}
