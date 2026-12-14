// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fdfbd5e、0x7fdfbd60、0x7fdfbd5c。
// 名称：FUN_80045624
// 地址：0x80045624
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80045624(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 & 0xff;
  if (param_1 < 3) {
    iVar1 = param_1 * 0x42;
    *(undefined2 *)(iVar1 + -0x7fdfbd5e) = 0;
    *(undefined2 *)(iVar1 + -0x7fdfbd60) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5c) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd5b) = 0;
    iVar2 = 0;
    do {
      iVar3 = iVar1 + -0x7fdfbd64 + iVar2;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(iVar3 + 10) = 0;
    } while (iVar2 != 0x28);
    *(undefined1 *)(iVar1 + -0x7fdfbd32) = 0;
    *(undefined1 *)(iVar1 + -0x7fdfbd31) = 0;
    iVar2 = 0;
    do {
      iVar3 = iVar1 + -0x7fdfbd64 + iVar2;
      iVar2 = iVar2 + 1;
      *(undefined1 *)(iVar3 + 0x34) = 0;
    } while (iVar2 != 10);
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd98) = 0;
    *(undefined4 *)(param_1 * 4 + -0x7fdfbd8c) = 0;
  }
  return;
}
