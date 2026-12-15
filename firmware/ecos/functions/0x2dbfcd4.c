// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dbfc7a、FUN_ram_02e46b34，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfcd4
// 地址：0x2dbfcd4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dbfcd4(int param_1,int param_2,undefined2 *param_3,undefined1 *param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48c);
  if (((param_2 == 0) || (param_3 == (undefined2 *)0x0)) || (param_4 == (undefined1 *)0x0)) {
    return -0x18;
  }
  iVar2 = FUN_ram_02dbfc7a();
  if (iVar2 == 0) {
    iVar3 = *(int *)(iVar4 + 0x4c90);
    if ((iVar3 < 0) || ((*(byte *)(iVar4 + iVar3 + 0x4a44) & 1) == 0)) {
      *param_3 = 0;
      *param_4 = 0;
      return 0;
    }
    uVar1 = FUN_ram_02e46b34(iVar4 + iVar3 * 0x318 + 0x1c);
    *param_3 = uVar1;
    *param_4 = (char)*(undefined4 *)(iVar4 + *(int *)(iVar4 + 0x4c90) * 0x318 + 0x20);
  }
  return iVar2;
}
