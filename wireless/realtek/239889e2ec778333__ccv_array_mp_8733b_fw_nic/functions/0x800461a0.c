// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046110、FUN_80046078，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_800461a0
// 地址：0x800461a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_800461a0(uint param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (piRam80204c34 == (int *)0x0) {
    FUN_80046110();
  }
  iVar1 = iRam80204c30;
  if (((uRam80204c40 & param_1) == 0) && (param_1 != 0)) {
    param_1 = param_1 + iRam80204c30;
    if ((param_1 & 3) != 0) {
      param_1 = (param_1 & 0xfffffffc) + 4;
    }
    if ((param_1 != 0) && (param_1 <= uRam80204c3c)) {
      piVar2 = (int *)0x80204c44;
      piVar3 = piRam80204c44;
      while (((uint)piVar3[1] < param_1 && ((int *)*piVar3 != (int *)0x0))) {
        piVar2 = piVar3;
        piVar3 = (int *)*piVar3;
      }
      if (piRam80204c34 != piVar3) {
        iVar4 = *piVar2;
        *piVar2 = *piVar3;
        if ((uint)(iRam80204c30 << 1) < piVar3[1] - param_1) {
          *(uint *)((int)piVar3 + param_1 + 4) = piVar3[1] - param_1;
          piVar3[1] = param_1;
          FUN_80046078();
        }
        uRam80204c3c = uRam80204c3c - piVar3[1];
        if (uRam80204c3c < uRam80204c38) {
          uRam80204c38 = uRam80204c3c;
        }
        piVar3[1] = piVar3[1] | uRam80204c40;
        *piVar3 = 0;
        return iVar4 + iVar1;
      }
    }
  }
  return 0;
}
