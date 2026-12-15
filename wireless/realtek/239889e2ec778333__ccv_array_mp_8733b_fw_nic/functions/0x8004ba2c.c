// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_8004ba90，根据条件分支处理，读写参数对象字段，使用常量 0x7fdf92d0、0x7fdf92d4、0x7fdf92cc。
// 名称：FUN_8004ba2c
// 地址：0x8004ba2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ba2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (bRam80206bdc >> 1 & 0xf) * 0x34;
  if (param_1 == 1) {
    *(int *)(iVar1 + -0x7fdf92d0) = *(int *)(iVar1 + -0x7fdf92d0) + 1;
  }
  else {
    if (param_1 == 0) {
      uVar2 = 0xd;
      *(int *)(iVar1 + -0x7fdf92d4) = *(int *)(iVar1 + -0x7fdf92d4) + 1;
      goto LAB_8004ba90;
    }
    if (param_1 == 2) {
      *(int *)(iVar1 + -0x7fdf92cc) = *(int *)(iVar1 + -0x7fdf92cc) + 1;
    }
    else {
      if (param_1 != 3) {
        return;
      }
      *(int *)(iVar1 + -0x7fdf92c0) = *(int *)(iVar1 + -0x7fdf92c0) + 1;
    }
  }
  uVar2 = 0xe;
LAB_8004ba90:
  (*pcRam80200710)(uVar2);
  return;
}
