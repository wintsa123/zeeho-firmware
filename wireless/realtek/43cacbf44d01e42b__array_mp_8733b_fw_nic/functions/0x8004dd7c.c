// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x1bdc、0x80204358、0x80204398。
// 名称：FUN_8004dd7c
// 地址：0x8004dd7c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004dd7c(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iStack_20;

  (*pcRam802004b0)(0x1bdc,uRam8020196c,3);
  puVar2 = (undefined4 *)0x80204358;
  iStack_20 = 0;
  do {
    (*pcRam802004b0)(0x1bdc,0xff,iStack_20 << 1 | (param_1 & 0xff) << 5 | 1);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    (*pcRam802004b0)(0x1bdc,uRam80201970,uVar1);
    iStack_20 = iStack_20 + 1;
  } while (iStack_20 != 0x10);
  (*pcRam802004b0)(0x1bdc,uRam8020196c,2);
  puVar2 = (undefined4 *)0x80204398;
  iStack_20 = 0;
  do {
    (*pcRam802004b0)(0x1bdc,0xff,iStack_20 << 1 | (param_1 & 0xff) << 5 | 0x81);
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
    (*pcRam802004b0)(0x1bdc,uRam80201970,uVar1);
    iStack_20 = iStack_20 + 1;
  } while (iStack_20 != 0x10);
  (*pcRam802004b0)(0x1bdc,0xffffffff,0);
  return;
}
