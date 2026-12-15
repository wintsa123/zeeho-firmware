// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e68bf0、FUN_ram_02e6f0b4，操作全局量 LAB_ram_02e66b18，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e66ad0
// 地址：0x2e66ad0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66ad0(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  do {
    if ((int)param_1[0xd] < 1) {
      pcVar2 = (code *)puVar3[4];
      (*pcVar2)(param_1,pcVar2);
LAB_ram_02e66b18:
      if (param_1[0x16] != 0) {
        param_1[0x16] = 0;
        FUN_ram_02e68bf0(param_1 + 0xf);
      }
      FUN_ram_02e6f0b4(param_1 + 0x19);
      return;
    }
    pcVar2 = (code *)*puVar3;
    iVar1 = (*pcVar2)(param_1,*(undefined1 *)(param_1[9] + param_1[0xb]),pcVar2);
    if (iVar1 == 0) {
      if ((int)(param_1[0xc] - param_1[0xd]) < (int)param_1[0xe]) {
        return;
      }
      goto LAB_ram_02e66b18;
    }
    param_1[0xb] = param_1[0xb] + 1;
    if (param_1[0xb] == param_1[0xc]) {
      param_1[0xb] = 0;
    }
    param_1[0xd] = param_1[0xd] + -1;
  } while( true );
}
