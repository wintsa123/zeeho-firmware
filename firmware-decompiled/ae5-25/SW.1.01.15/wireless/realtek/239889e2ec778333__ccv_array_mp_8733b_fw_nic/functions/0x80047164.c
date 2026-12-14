// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x7fdfb7f4、0x7fdfb7cc。
// 名称：FUN_80047164
// 地址：0x80047164
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047164(void)

{
  int iVar1;
  int iVar2;

  *(undefined2 *)(iRam802046dc + 0x12) = 0;
  *(undefined2 *)(iRam802046dc + 0x14) = 0;
  *(undefined2 *)(iRam802046dc + 0x16) = 0;
  *(undefined2 *)(iRam802046dc + 0x34) = 0;
  *(undefined2 *)(iRam802046dc + 0x30) = 0;
  iVar1 = 0;
  uRam80204864 = 0;
  uRam8020486c = 0;
  *(undefined2 *)(iRam802046dc + 0x36) = 0;
  *(undefined2 *)(iRam802046dc + 0x32) = 0;
  uRam80204870 = 0;
  uRam80204868 = 0;
  iVar2 = iRam802046dc;
  do {
    *(undefined4 *)(iVar1 + -0x7fdfb7f4) = 0;
    *(undefined4 *)(iVar1 + -0x7fdfb7cc) = 0;
    iVar1 = iVar1 + 4;
    *(undefined2 *)(iVar2 + 0x18) = 0;
    iVar2 = iVar2 + 2;
  } while (iVar1 != 0x28);
  *(undefined4 *)(iRam802046e0 + 0xc) = 0;
  *(undefined4 *)(iRam802046e0 + 4) = 0;
  *(undefined4 *)(iRam802046e0 + 0x14) = 0;
  *(undefined4 *)(iRam802046e0 + 0x18) = 0;
  *(undefined4 *)(iRam802046e0 + 0x10) = 0;
  *(undefined4 *)(iRam802046e0 + 8) = 0;
  *(undefined4 *)(iRam802046e0 + 0x1c) = 0;
  *(undefined4 *)(iRam802046e0 + 0x20) = 0;
  return;
}
