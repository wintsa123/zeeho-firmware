// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104ba8，根据条件分支处理，返回处理结果。
// 名称：FUN_80104c34
// 地址：0x80104c34
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034c34。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80104c34(undefined1 param_1,undefined2 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (param_3 == 0xffffffff) {
    uVar1 = FUN_80104ba8(param_1,param_2);
  }
  else {
    uVar1 = FUN_80104ba8(param_1,param_2);
    uVar2 = (*pcRam802074b0)(param_3);
    uVar1 = (param_3 & uVar1) >> (uVar2 & 0x1f);
  }
  return uVar1;
}
