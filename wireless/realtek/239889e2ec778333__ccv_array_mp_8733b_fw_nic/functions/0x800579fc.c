// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80207e58，返回处理结果。
// 名称：FUN_800579fc
// 地址：0x800579fc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800579fc(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 >> 1 == bRam80202d5f) {
    (*pcRam80200178)(uRam80202d5c + 0x80207e58,param_1 + 2,param_1[1]);
    uRam80202d5c = param_1[1] + uRam80202d5c;
    bRam80202d5f = bRam80202d5f + 1;
    uVar1 = 0;
  }
  else {
    iRam80202d54 = iRam80202d54 + 1;
    uVar1 = 3;
  }
  return uVar1;
}
