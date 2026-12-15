// 功能：从 0x0807f000 读取 0xb4 字节，检查备份标记并记录总里程与分段里程。
// 名称：FUN_080263c8
// 地址：0x80263c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080263c8(void)

{
  FUN_0802028c(&DAT_200055f0,0x807f000,0xb4);
  FUN_080206f0(1,"NO_TAG",
               "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/eeps/eeps.c"
               ,0x11a,"magic=%X,fodo=%d,ftrip1=%d,ftrip2=%d",_DAT_20005684,_DAT_200055f0,
               _DAT_20005614,_DAT_20005634);
  if (_DAT_20005684 != 0x5a5a) {
    _DAT_20005684 = 0x5a5a;
    _DAT_20005686 = 0xffffffff;
    _DAT_2000568a = 0xffffffff;
    _DAT_2000568e = 0xffffffff;
    _DAT_20005692 = 0xffffffff;
    _DAT_20005696 = 0xffffffff;
    _DAT_2000569a = 0xffffffff;
    FUN_080262ac();
  }
  FUN_08024a08();
  FUN_08024b30();
  FUN_08024d30();
  FUN_08024df4();
  return;
}
