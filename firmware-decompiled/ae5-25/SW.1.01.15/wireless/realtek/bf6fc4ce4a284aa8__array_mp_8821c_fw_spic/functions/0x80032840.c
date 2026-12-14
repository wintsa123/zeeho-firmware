// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8003248c、FUN_80032194、FUN_800325dc，根据条件分支处理，返回处理结果。
// 名称：FUN_80032840
// 地址：0x80032840
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102840。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80032840(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_8003248c();
  if ((iVar1 == 0) || (iVar1 = FUN_80032194(param_1,param_2), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800325dc(param_1,param_3,param_4);
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  return uVar2;
}
