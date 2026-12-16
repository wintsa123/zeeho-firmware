// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x8010154c、0x802044b7、0x802044c7。
// 名称：FUN_8003154c
// 地址：0x8003154c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010154c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003154c(void)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar4;
  undefined4 *puVar3;

  puVar1 = (undefined1 *)0x802044b7;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined1 *)0x802044c7);
  uVar2 = 0x1450;
  do {
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar4 = iRam80037228;
    }
    else {
      iVar4 = iRam8003722c;
    }
    puVar3 = (undefined4 *)(uVar2 + iVar4);
    uVar2 = uVar2 + 4;
    *puVar3 = 0;
  } while (uVar2 != 0x1460);
  return;
}
