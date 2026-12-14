// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x80207e40，返回处理结果。
// 名称：FUN_800579dc
// 地址：0x800579dc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800579dc(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 >> 1 == bRam80202d43) {
    (*pcRam80200178)(uRam80202d40 + 0x80207e40,param_1 + 2,param_1[1]);
    uRam80202d40 = param_1[1] + uRam80202d40;
    bRam80202d43 = bRam80202d43 + 1;
    uVar1 = 0;
  }
  else {
    iRam80202d38 = iRam80202d38 + 1;
    uVar1 = 3;
  }
  return uVar1;
}
