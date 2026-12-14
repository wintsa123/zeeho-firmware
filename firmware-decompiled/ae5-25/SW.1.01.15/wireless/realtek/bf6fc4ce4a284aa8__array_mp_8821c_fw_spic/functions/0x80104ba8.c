// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80034ba8，返回处理结果。
// 名称：FUN_80104ba8
// 地址：0x80104ba8
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034ba8。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80104ba8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 1) {
    iVar2 = iRam8003746c;
  }
  else if (param_1 == 0) {
    iVar2 = iRam80037468;
  }
  else {
    if (param_1 != 2) {
      uVar1 = 0;
      if (param_1 == 3) {
        uVar1 = *(undefined4 *)(param_2 * 4 + iRam80037474);
      }
      return uVar1;
    }
    iVar2 = iRam80037470;
  }
  return *(undefined4 *)(param_2 * 4 + iVar2);
}
