// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x1b00、0x1b80、0xffffffff。
// 名称：FUN_8004afb4
// 地址：0x8004afb4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004afb4(void)

{
  undefined2 *puVar1;

  (*pcRam802004b0)(0x1b00,0xf,8);
  (*pcRam802004b0)(0x1b80,0xffffffff,0);
  (*pcRam802004b0)(0x1cd0,uRam802017e8,1);
  (*pcRam802004b0)(0x1cd0,uRam8020157c,1);
  (*pcRam802004b0)(0x1cd0,uRam802014f4,1);
  (*pcRam802004b0)(0x1cd0,uRam802013f4,0);
  for (puVar1 = (undefined2 *)0x80202f0c; puVar1 != (undefined2 *)0x80203bec; puVar1 = puVar1 + 4) {
    (*pcRam802004b0)(*puVar1,0xffffffff,*(undefined4 *)(puVar1 + 2));
  }
  return;
}
