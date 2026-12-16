// 功能：内部函数：作为内部辅助例程执行数据处理；按多分支选择处理路径，使用常量 0x1cd4、0x1e1f4、0x200。
// 名称：FUN_ram_02d7b5f4
// 地址：0x2d7b5f4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7b5f4(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  switch(*(undefined4 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x200)) {
  case 1:
    pcVar3 = *(code **)(iVar1 + 0x28);
    uVar2 = 8;
    break;
  case 2:
    pcVar3 = *(code **)(iVar1 + 0x28);
    uVar2 = 9;
    break;
  case 3:
    pcVar3 = *(code **)(iVar1 + 0x28);
    uVar2 = 10;
    break;
  case 4:
    pcVar3 = *(code **)(iVar1 + 0x28);
    uVar2 = 0xb;
    break;
  default:
    pcVar3 = *(code **)(iVar1 + 0x28);
    uVar2 = 7;
  }
  (*pcVar3)(uVar2,0,pcVar3);
  return;
}
