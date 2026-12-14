// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x80204744、0x8020477c、0x802047c0。
// 名称：FUN_80047728
// 地址：0x80047728
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047728(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  puRam802046d8 = (undefined1 *)0x80204744;
  puRam802046dc = (undefined1 *)0x8020477c;
  puRam802046e0 = (undefined1 *)0x802047c0;
  puRam802046e4 = (undefined1 *)0x8020474a;
  uRam802046e8 = 0x80204774;
  iRam802046d4 = -0x7fdfb910;
  (*pcRam80200174)(0x802046f0,0,0xf4);
  iVar1 = iRam802046d4;
  iVar2 = 0;
  do {
    puVar3 = (undefined4 *)(iVar2 + -0x7fdff690);
    iVar4 = iVar1 + iVar2;
    iVar2 = iVar2 + 4;
    *(undefined4 *)(iVar4 + 4) = *puVar3;
  } while (iVar2 != 0x50);
  puRam802046dc[2] = 1;
  *puRam802046d8 = 1;
  *puRam802046dc = 1;
  *puRam802046e0 = 1;
  *puRam802046e4 = 1;
  return;
}
