// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004baf0，根据条件分支处理，读写参数对象字段，使用常量 0x7fdf92e8、0x7fdf92ec、0x7fdf92e4。
// 名称：FUN_8004ba98
// 地址：0x8004ba98
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ba98(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (bRam80206bdc >> 1 & 0xf) * 0x34;
  if (param_1 == 1) {
    *(int *)(iVar1 + -0x7fdf92e8) = *(int *)(iVar1 + -0x7fdf92e8) + 1;
  }
  else {
    if (param_1 == 0) {
      uVar2 = 0xb;
      *(int *)(iVar1 + -0x7fdf92ec) = *(int *)(iVar1 + -0x7fdf92ec) + 1;
      goto LAB_8004baf0;
    }
    if (param_1 != 2) {
      return;
    }
    *(int *)(iVar1 + -0x7fdf92e4) = *(int *)(iVar1 + -0x7fdf92e4) + 1;
  }
  uVar2 = 0xc;
LAB_8004baf0:
  (*pcRam80200710)(uVar2);
  return;
}
