// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104b08，根据条件分支处理，返回处理结果。
// 名称：FUN_800320cc
// 地址：0x800320cc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801020cc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_800320cc(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = FUN_80104b08((param_3 & 0xff) * 4 + 0x2800,uRam8003731c & param_4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
