// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80049374、FUN_800482d4、func_0x8001778c，根据条件分支处理，返回处理结果。
// 名称：FUN_800494cc
// 地址：0x800494cc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800494cc(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80049374();
  uVar2 = 0;
  if (iVar1 == 0) {
    FUN_800482d4();
    if (param_1 != 0) {
      func_0x8001778c(param_1,(uint)bRam80204860 * 0x2c + -0x7fdfaf0c,0x2c);
      *(undefined1 *)((uint)bRam80204860 * 0x2c + -0x7fdfaee6) = 0;
    }
    bRam80204860 = 0;
    cRam80204862 = cRam80204862 + -1;
    uVar2 = 1;
  }
  return uVar2;
}
