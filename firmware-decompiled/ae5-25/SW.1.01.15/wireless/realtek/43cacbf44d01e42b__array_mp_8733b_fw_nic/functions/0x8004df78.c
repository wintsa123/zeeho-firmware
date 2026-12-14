// 功能：功能未能确认。读取 0x802019ac 的字，写入 v1+0x0 指向的字，比较 v1 与 2，调用 0x800405bc。
// 名称：FUN_8004df78
// 地址：0x8004df78
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004df78(undefined4 param_1,char param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;

  if (param_2 == '\x01') {
    *puRam802019ac = *puRam802019ac & 0xfffffffe;
    *puRam802019b0 = 0;
    *puRam802019b4 = *puRam802019b4 & 0xfffffff7;
    *pbRam802017d4 = *pbRam802017d4 & 0xfe;
    (*pcRam80200744)(2);
    *puRam802017e0 = *puRam802017e0 | 1;
  }
  else {
    *puRam802017e0 = *puRam802017e0 & 0xfffffffe;
    *pbRam802017d4 = *pbRam802017d4 | 1;
    (*pcRam80200744)(1);
    *puRam802019b4 = *puRam802019b4 | 8;
    *puRam802019ac = *puRam802019ac | 1;
    FUN_800405bc(1);
    puVar2 = puRam802019b8;
    uVar1 = uRam802017a0;
    uVar3 = uRam8020141c;
    *puRam802019b8 = *puRam802019b8 & uRam802017a0;
    *puVar2 = *puVar2 | uVar3;
    *puVar2 = *puVar2 & uVar1;
    uVar3 = *puRam802019bc & 0x7f;
    if (uVar3 != 2) {
      *puRam802019bc = uVar3 - 2 | *puRam802019bc & 0xffffff80;
    }
    *puRam802019bc = *puRam802019bc & 0xffffff80 | uVar3;
  }
  return 1;
}
