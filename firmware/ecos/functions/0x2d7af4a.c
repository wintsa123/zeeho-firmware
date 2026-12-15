// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02e6869e、s、FUN_ram_02d7abfe、FUN_ram_02d7ad3e，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理。
// 名称：FUN_ram_02d7af4a
// 地址：0x2d7af4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7af4a(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;

  puVar3 = (undefined1 *)FUN_ram_02d1b476(0x2000);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0x178,"_CDDA_Text_PreParseData");
    return;
  }
  FUN_ram_02d7abfe(puVar3,0x2000);
  uVar2 = *puVar3;
  uVar1 = puVar3[1];
  iVar4 = FUN_ram_02d7ad3e(param_1);
  if (iVar4 == 0) {
    FUN_ram_02d7adaa(puVar3 + 4,CONCAT11(uVar2,uVar1) - 2,param_1);
  }
  FUN_ram_02d1b5be(puVar3);
  return;
}
