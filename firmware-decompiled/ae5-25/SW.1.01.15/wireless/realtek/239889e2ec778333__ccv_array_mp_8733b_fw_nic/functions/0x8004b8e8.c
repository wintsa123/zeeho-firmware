// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff、0xff00、0x1000。
// 名称：FUN_8004b8e8
// 地址：0x8004b8e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004b8e8(uint param_1,ushort param_2,ushort param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  uVar4 = param_1 & 0xffff;
  uVar1 = 0;
  while( true ) {
    *param_5 = uVar1;
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      iVar2 = iRam80201410;
    }
    else {
      iVar2 = iRam80201414;
    }
    if (((*(ushort *)(uVar4 + iVar2) & param_2) == param_3) || (param_4 <= *param_5)) break;
    (*pcRam80200744)(10);
    uVar1 = *param_5 + 1;
  }
  uVar3 = 0;
  if (*param_5 < param_4) {
    if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
      *(ushort *)(uVar4 + iRam80201410) = param_2;
    }
    else {
      *(ushort *)(uVar4 + iRam80201414) = param_2;
    }
    uVar3 = 1;
  }
  return uVar3;
}
