// 功能：将输入低字节加上基准索引，按 0x80 字节步长选择数据块，再按第二参数指定的字数逐个提交。
// 名称：FUN_80059cc4
// 地址：0x80059cc4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059cc4(uint param_1,ushort param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *puStack_20;

  puStack_20 = (undefined4 *)(((param_1 & 0xff) + (uint)*pbRam80201820) * 0x80 + iRam80201480);
  for (uVar2 = 0; uVar2 < param_2; uVar2 = uVar2 + 1) {
    uVar1 = *puStack_20;
    if (uVar2 == 0) {
      (*pcRam802004b0)(0x1998,0xffffffff,uVar1);
    }
    (*pcRam802004b0)(0x1998,0xffffffff,uVar1);
    puStack_20 = puStack_20 + 1;
  }
  return;
}
