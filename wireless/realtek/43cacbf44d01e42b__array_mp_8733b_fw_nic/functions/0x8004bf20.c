// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x100，返回处理结果。
// 名称：FUN_8004bf20
// 地址：0x8004bf20
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004bf20(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*pcRam802004d4)();
  uVar2 = 0;
  if (iVar1 == 0) {
    *puRam80201cdc = *puRam80201cdc | uRam80201410;
    *puRam8020181c = *puRam8020181c | uRam8020171c;
    while ((*puRam8020181c & 0x100) != 0) {
      (*pcRam80200744)(1);
    }
    *puRam80201cdc = *puRam80201cdc & uRam80201540;
    uVar2 = 1;
  }
  return uVar2;
}
