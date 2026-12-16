// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1a00、0x1a04、0x1a08。
// 名称：FUN_800542a8
// 地址：0x800542a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800542a8(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = uRam80201984;
  if (param_2 == '\x0e') {
    (*pcRam802004b0)(0x1a00,uRam80201984,uRam80201988);
    (*pcRam802004b0)(0x1a04,uVar1,uRam8020198c);
    (*pcRam802004b0)(0x1a08,uVar1,0);
    (*pcRam802004b0)(0x1a0c,uVar1,0);
    (*pcRam802004b0)(0x1a10,uVar1,0);
    (*pcRam802004b0)(0x1a14,uVar1,0);
    (*pcRam802004b0)(0x1a18,uVar1,0);
    uVar2 = 0;
  }
  else {
    (*pcRam802004b0)(0x1a00,uRam80201984,uRam80201990);
    (*pcRam802004b0)(0x1a04,uVar1,uRam80201994);
    (*pcRam802004b0)(0x1a08,0xffffffff,uRam80201998);
    (*pcRam802004b0)(0x1a0c,uVar1,uRam8020199c);
    (*pcRam802004b0)(0x1a10,uVar1,uRam802019a0);
    (*pcRam802004b0)(0x1a14,uVar1,uRam802019a4);
    (*pcRam802004b0)(0x1a18,uVar1,uRam802019a8);
    uVar2 = uRam802019ac;
  }
  (*pcRam802004b0)(0x1a1c,uVar1,uVar2);
  return;
}
