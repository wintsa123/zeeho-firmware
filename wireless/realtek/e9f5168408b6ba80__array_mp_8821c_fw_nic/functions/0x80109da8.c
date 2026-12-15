// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80039da8，返回处理结果。
// 名称：FUN_80109da8
// 地址：0x80109da8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039da8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80109da8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = iRam8003e838;
  }
  else if (param_1 == 0) {
    iVar2 = iRam8003e834;
  }
  else {
    if (param_1 != 2) {
      uVar1 = 0;
      if (param_1 == 3) {
        uVar1 = *(undefined4 *)(param_2 * 4 + iRam8003e840);
      }
      return uVar1;
    }
    iVar2 = iRam8003e83c;
  }
  return *(undefined4 *)(param_2 * 4 + iVar2);
}
