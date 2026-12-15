// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02ddc03a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d911aa
// 地址：0x2d911aa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d911aa(int param_1)

{
  uint uVar1;
  int iVar2;

  FUN_ram_02d10b6c(param_1 + 0x2d3c0,0,0xf8);
  *(undefined1 *)(param_1 + 0x2d3c0) = 3;
  FUN_ram_02ddc03a(4);
  *(undefined1 *)(param_1 + 0x2d3c3) = 3;
  *(undefined4 *)(param_1 + 0x2d3d4) = 0x40;
  *(undefined4 *)(param_1 + 0x2d43c) = *(undefined4 *)(param_1 + 0x2d2d4);
  if (*(int *)(param_1 + 0x2d560) == 2) {
    *(undefined2 *)(param_1 + 0x2d3d2) = 0x603;
    *(undefined2 *)(param_1 + 0x2d28e) = 0x100;
    *(undefined2 *)(param_1 + 0x2d290) = 0;
    *(undefined2 *)(param_1 + 0x2d292) = 0;
    *(undefined2 *)(param_1 + 0x2d294) = 0;
    *(undefined2 *)(param_1 + 0x2d47c) = 0;
    *(undefined2 *)(param_1 + 0x2d47e) = 0;
    *(undefined2 *)(param_1 + 0x2d480) = 0;
    *(undefined1 *)(param_1 + 0x2d597) = 0;
    uVar1 = *(int *)(param_1 + 0x58) + 1U & 0x7f;
    *(uint *)(param_1 + 0x58) = uVar1;
    iVar2 = param_1 + uVar1 * 0x54;
    *(undefined4 *)(iVar2 + 0x74) = 2;
    *(undefined1 *)(iVar2 + 0x91) = 1;
    *(undefined1 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 0x70) = 0x10001;
    *(undefined2 *)(param_1 + 0x2d296) = 0;
    *(undefined2 *)(iVar2 + 0xac) = 0;
  }
  return;
}
