// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0x1000、0x11f0。
// 名称：FUN_80040bdc
// 地址：0x80040bdc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040bdc(uint param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;

  if ((*pbRam80201838 & 0x10) == 0) {
    for (uVar2 = 0x88; uVar2 != (param_1 & 0xff) + 0x88; uVar2 = uVar2 + 1) {
      if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
        iVar3 = iRam80201410;
      }
      else {
        iVar3 = iRam80201414;
      }
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      *(undefined1 *)(uVar2 + iVar3) = uVar1;
    }
    return;
  }
  for (uVar2 = 0x11f0; uVar2 != (param_1 & 0xff) + 0x11f0; uVar2 = uVar2 + 1) {
    if (((uVar2 & 0xff00) == 0x1000) || ((uVar2 & 0xff00) == 0)) {
      iVar3 = iRam80201410;
    }
    else {
      iVar3 = iRam80201414;
    }
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *(undefined1 *)(uVar2 + iVar3) = uVar1;
  }
  return;
}
