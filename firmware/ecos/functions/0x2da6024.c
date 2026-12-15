// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d7f68a、FUN_ram_02daffac，使用字符串 "[VC1]ERROR, invalid option, %s:%d "，并访问全局量 LAB_ram_02da613e，按多分支选择处理路径。
// 名称：FUN_ram_02da6024
// 地址：0x2da6024
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da6024(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x1d0);
  *(uint *)(iVar4 + 0x2fc1c) = param_4 >> 5 & 1;
  switch(param_4 & 0xf) {
  case 0:
    *(undefined4 *)(iVar4 + 0x2fbec) = 1;
    *(undefined4 *)(iVar4 + 0x2fbf0) = 1;
    *(undefined4 *)(iVar4 + 0x2fbf8) = 0;
    *(undefined4 *)(iVar4 + 0x2fbfc) = 0;
    *(undefined4 *)(iVar4 + 0x2fc00) = 0;
    break;
  case 1:
    *(undefined4 *)(iVar4 + 0x2fbec) = 0;
    uVar3 = 1;
    *(undefined4 *)(iVar4 + 0x2fbf0) = 1;
    *(undefined4 *)(iVar4 + 0x2fbf8) = 0;
    *(undefined4 *)(iVar4 + 0x2fbfc) = 0;
    *(undefined4 *)(iVar4 + 0x2fc00) = 0;
    *(undefined4 *)(iVar4 + 0x2fc04) = 1;
    uVar1 = 2;
    goto LAB_ram_02da613e;
  case 2:
    *(undefined4 *)(iVar4 + 0x2fbec) = 0;
    *(undefined4 *)(iVar4 + 0x2fbf0) = 0;
    *(undefined4 *)(iVar4 + 0x2fbf8) = 0;
    *(undefined4 *)(iVar4 + 0x2fbfc) = 1;
    *(undefined4 *)(iVar4 + 0x2fc00) = 1;
    break;
  case 3:
    *(undefined4 *)(iVar4 + 0x2fbec) = 0;
    *(undefined4 *)(iVar4 + 0x2fbf0) = 0;
    *(undefined4 *)(iVar4 + 0x2fbf8) = 1;
    *(undefined4 *)(iVar4 + 0x2fbfc) = 1;
    *(undefined4 *)(iVar4 + 0x2fc00) = 1;
    *(undefined4 *)(iVar4 + 0x2fc04) = 0;
    goto LAB_ram_02da611c;
  default:
    FUN_ram_02e6869e("[VC1]ERROR, invalid option, %s:%d\n","avd/codec/vc1_core/main_vc1.c",0x22c);
    return 0;
  }
  *(undefined4 *)(iVar4 + 0x2fc04) = 0;
LAB_ram_02da611c:
  uVar1 = 4;
  uVar3 = 3;
LAB_ram_02da613e:
  *(undefined4 *)(iVar4 + 0x2fc08) = param_3;
  *(undefined4 *)(iVar4 + 0x2fc0c) = param_2;
  *(undefined4 *)(iVar4 + 0x2fc10) = uVar3;
  *(undefined4 *)(iVar4 + 0x2fc14) = uVar1;
  if (((*(int *)(param_1 + 4) != 0x20) &&
      (piVar2 = (int *)FUN_ram_02d7f68a(param_1), piVar2 != (int *)0x0)) && (*piVar2 != 0)) {
    FUN_ram_02daffac(param_1,piVar2 + 1,0xdc);
  }
  return 1;
}
