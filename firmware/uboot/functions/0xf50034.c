// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、FUN_00f4fe94、FUN_00f4fed0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f50034
// 地址：0xf50034
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f50034(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  FUN_00f57fa0(param_1,0,0x48);
  iVar4 = *param_2;
  if (iVar4 == -1) {
    return;
  }
  uVar3 = param_2[2];
  uVar1 = param_2[1];
  iVar2 = param_2[3];
  param_1[5] = 0;
  *param_1 = 1;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = iVar2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = iVar4;
  if ((int)uVar3 < 0) {
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[10] = uVar3 & 0xfffffff;
    param_1[0xc] = (uVar3 & 0x3fffffff) >> 0x1d;
    param_1[9] = 1;
    param_1[0xb] = (uVar3 & 0x7fffffff) >> 0x1e;
    param_1[0xd] = uVar1 >> 0x1c;
    param_1[1] = uVar1 & 0xfffffff;
    if (uVar1 >> 0x1c == 4) {
      param_1[0x10] = iVar2;
    }
    else {
      param_1[0xe] = iVar2;
      param_1[0xf] = 0;
    }
  }
  FUN_00f4fe94(param_2);
  FUN_00f4fed0(param_1);
  return;
}
