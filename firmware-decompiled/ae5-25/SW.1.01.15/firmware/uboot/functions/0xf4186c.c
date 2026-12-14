// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41854、FUN_00f41544、FUN_00f45584、FUN_00f455d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4186c
// 地址：0xf4186c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f4186c(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_00f41854();
  if (iVar1 == 0) {
    if ((*param_1 == '\x03') && (param_1[5] == '\x01')) {
      FUN_00f41544(param_1 + 0x34,0,*(undefined2 *)(param_1 + 10));
      param_1[0x232] = 'U';
      param_1[0x233] = -0x56;
      param_1[0x34] = 'R';
      param_1[0x35] = 'R';
      param_1[0x36] = 'a';
      param_1[0x21b] = 'a';
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      param_1[0x37] = 'A';
      param_1[0x21a] = 'A';
      param_1[0x21c] = (char)uVar3;
      param_1[0x21d] = (char)((uint)uVar3 >> 8);
      param_1[0x21f] = (char)((uint)uVar3 >> 0x18);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      param_1[0x21e] = (char)((uint)uVar3 >> 0x10);
      param_1[0x220] = (char)uVar4;
      param_1[0x221] = (char)((uint)uVar4 >> 8);
      param_1[0x223] = (char)((uint)uVar4 >> 0x18);
      param_1[0x218] = 'r';
      param_1[0x219] = 'r';
      param_1[0x222] = (char)((uint)uVar4 >> 0x10);
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x20) + 1;
      FUN_00f45584(param_1[1],param_1 + 0x34);
      param_1[5] = '\0';
    }
    iVar2 = FUN_00f455d0(param_1[1],0,0);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}
