// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db240e、FUN_ram_02d1adfc、FUN_ram_02dba8b2、FUN_ram_02dc4866、FUN_ram_02dc2846，按多分支选择处理路径，返回处理结果。
// 名称：FUN_ram_02db5434
// 地址：0x2db5434
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db5434(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)FUN_ram_02db240e();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(puVar1[0x22],0xffffffff);
  switch(*puVar1) {
  case 1:
  case 8:
    uVar2 = FUN_ram_02dba8b2(puVar1,param_2);
    break;
  case 2:
    uVar2 = FUN_ram_02dc4866(puVar1,param_2);
    break;
  case 3:
    uVar2 = FUN_ram_02dc2846(puVar1,param_2);
    break;
  case 4:
    uVar2 = FUN_ram_02dbfea2(puVar1,param_2);
    break;
  case 5:
    uVar2 = FUN_ram_02dc6296(puVar1,param_2);
    break;
  default:
    uVar2 = 0xfffffffe;
  }
  FUN_ram_02d1adb8(puVar1[0x22]);
  return uVar2;
}
