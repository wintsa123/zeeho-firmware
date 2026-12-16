// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_80047214、FUN_80047164、trap，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80047250
// 地址：0x80047250
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x800472dc) */
/* WARNING: Removing unreachable block (ram,0x800472a2) */
/* WARNING: Removing unreachable block (ram,0x80047290) */
/* WARNING: Removing unreachable block (ram,0x800472e8) */

void FUN_80047250(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint in_lo;
  uint uVar3;

  iVar1 = FUN_80047214();
  if (iVar1 != 0) {
    FUN_80047164();
  }
  *(short *)(iRam802046dc + 0x12) = *(short *)(iRam802046dc + 0x12) + 1;
  iVar1 = iRam802046dc;
  if (*(ushort *)(iRam802046dc + 0x12) == 0) {
    trap(7);
  }
  else {
    in_lo = uRam80204864 / *(ushort *)(iRam802046dc + 0x12);
  }
  *(short *)(iRam802046dc + 0x2c) = (short)((in_lo & 0xffff) / 1000);
  uVar3 = uRam8020485c / 1000;
  if (*(ushort *)(iVar1 + 0x30) < uVar3) {
    *(short *)(iVar1 + 0x30) = (short)uVar3;
  }
  uRam8020485c = 0;
  if (*(ushort *)(iVar1 + 0x12) == 0) {
    trap(7);
  }
  else {
    uVar3 = uRam80204868 / *(ushort *)(iVar1 + 0x12);
  }
  *(short *)(iVar1 + 0x2e) = (short)((uVar3 & 0xffff) / 1000);
  if ((uint)*(ushort *)(iVar1 + 0x32) < uRam80204860 / 1000) {
    *(short *)(iVar1 + 0x32) = (short)(uRam80204860 / 1000);
  }
  uRam80204860 = 0;
  puVar2 = (undefined4 *)0x802047e4;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (puVar2 != (undefined4 *)0x8020480c);
  return;
}
