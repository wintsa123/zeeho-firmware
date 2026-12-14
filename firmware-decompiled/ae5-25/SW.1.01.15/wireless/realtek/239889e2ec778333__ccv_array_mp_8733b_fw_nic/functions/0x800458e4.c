// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xff00、0x1000、0xffff。
// 名称：FUN_800458e4
// 地址：0x800458e4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800458e4(uint param_1,uint param_2,uint param_3,ushort param_4,ushort *param_5)

{
  bool bVar1;
  int iVar2;

  *param_5 = 0;
  bVar1 = false;
  if ((param_1 & 3) == 0) {
    while( true ) {
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar2 = iRam80201410;
      }
      else {
        iVar2 = iRam80201414;
      }
      if (((*(uint *)((param_1 & 0xffff) + iVar2) & param_2) == param_3) || (param_4 <= *param_5))
      break;
      (*pcRam80200744)(10);
      *param_5 = *param_5 + 1;
    }
    bVar1 = *param_5 < param_4;
  }
  return bVar1;
}
