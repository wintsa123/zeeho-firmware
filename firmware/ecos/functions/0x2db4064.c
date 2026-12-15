// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02db2476、FUN_ram_02db91d6、FUN_ram_02dc4896，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db4064
// 地址：0x2db4064
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db4064(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffe8;
  }
  *param_2 = 0;
  puVar1 = (undefined4 *)FUN_ram_02db240e();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((*(char *)(unaff_gp + -0xb60) == '\x02') && (*(char *)(unaff_gp + -0x1e370) == '\x02')) {
    *(undefined1 *)(unaff_gp + -0xb60) = 0;
    *(undefined1 *)(unaff_gp + -0xb5f) = 0;
    *(undefined1 *)(unaff_gp + -0xb5e) = 0;
    *(undefined4 *)(unaff_gp + -0xb5c) = 0;
    *(undefined4 *)(unaff_gp + -0xb58) = 0;
    *(undefined4 *)(unaff_gp + -0xb54) = 0;
    *(undefined4 *)(unaff_gp + -0xb50) = 0;
  }
  if (*(char *)(unaff_gp + -0xb60) != '\0') {
    *param_2 = *(undefined4 *)(unaff_gp + -0xb58);
    return 0;
  }
  FUN_ram_02d1adfc(puVar1[0x22],0xffffffff);
  iVar2 = FUN_ram_02db2476(puVar1,1);
  if (iVar2 == 0) {
    uVar3 = 2;
  }
  else if ((puVar1[1] == 2) || (puVar1[1] == 1)) {
    uVar3 = 3;
  }
  else {
    switch(*puVar1) {
    case 1:
    case 8:
      uVar3 = FUN_ram_02db91d6(puVar1,param_2);
      break;
    case 2:
      uVar3 = FUN_ram_02dc4896(puVar1,param_2);
      break;
    case 3:
      uVar3 = FUN_ram_02dc24b6(puVar1,param_2);
      break;
    case 4:
      uVar3 = FUN_ram_02dbfc7a(puVar1,param_2);
      break;
    case 5:
      uVar3 = FUN_ram_02dc623e(puVar1,param_2);
      break;
    default:
      uVar3 = 0xfffffffe;
    }
  }
  FUN_ram_02d1adb8(puVar1[0x22]);
  return uVar3;
}
