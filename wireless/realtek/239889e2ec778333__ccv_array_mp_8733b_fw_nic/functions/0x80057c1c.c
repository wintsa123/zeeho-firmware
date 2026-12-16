// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800579b8、FUN_80057978、FUN_80040e04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_80057c1c
// 地址：0x80057c1c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80057c1c(int param_1,int param_2,byte param_3)

{
  int iVar1;
  undefined1 auStack_f8 [6];
  byte abStack_f2 [230];

  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 < 0xdb) {
      iVar1 = FUN_800579b8(abStack_f2,*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3),
                           param_2,param_3);
      if (iVar1 != 0) {
        abStack_f2[0] = abStack_f2[0] & 1 | *(char *)(param_1 + 1) << 1;
        abStack_f2[1] = 1;
        iVar1 = FUN_80057978(auStack_f8,abStack_f2,param_3 + 6);
        if (iVar1 != 0) {
          (*pcRam80200524)(auStack_f8);
          FUN_80040e04(param_1);
          return 1;
        }
      }
    }
    else {
      iRam80202d44 = iRam80202d44 + 1;
    }
  }
  return 0;
}
