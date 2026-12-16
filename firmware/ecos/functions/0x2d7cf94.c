// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7cbbe、FUN_ram_02d7c9e0、FUN_ram_02d7cc1c，操作全局量 DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7cf94
// 地址：0x2d7cf94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7cf94(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  if ((param_1 - 1U < 0xfffffffe) && (param_1 != 0)) {
    iVar1 = FUN_ram_02d7cbbe(param_1,5000);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x5c) = *(byte *)(param_1 + 0x5c) | 1;
      *(undefined4 *)(param_1 + 0x84) = 0x7000000;
      *(undefined1 *)(param_1 + 0x5d) = 1;
      *(undefined1 *)(param_1 + 0x5f) = 1;
      *(undefined1 *)(param_1 + 0x89) = 1;
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 1;
      *(undefined1 *)(param_1 + 0x8b) = 1;
      *(undefined4 *)(param_1 + 0xb0) = 0x7000000;
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined2 *)(param_1 + 100) = 0;
      *(undefined2 *)(param_1 + 0x66) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined2 *)(param_1 + 0x7c) = 0;
      *(undefined2 *)(param_1 + 0x7e) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      *(undefined2 *)(param_1 + 0x90) = 0;
      *(undefined2 *)(param_1 + 0x92) = 0;
      *(undefined4 *)(param_1 + 0x94) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined2 *)(param_1 + 0xa8) = 0;
      *(undefined2 *)(param_1 + 0xaa) = 0;
      *(undefined4 *)(param_1 + 0xac) = 0;
      FUN_ram_02d7c9e0(param_1,0xffffffff,&DAT_ram_02e9b290,2,0x10008);
      FUN_ram_02d7cc1c(param_1,0);
      *(undefined1 *)(unaff_gp + -0x1e321) = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff3;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
