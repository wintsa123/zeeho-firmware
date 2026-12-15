// 功能：写 cache_bypass 调试开关：加锁解析布尔值，切换时打印强制 bypass 告警并标记内核 taint。
// 名称：regmap_cache_bypass_write_file
// 地址：0xc058fbdc
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_cache_bypass_write_file
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  pcVar3 = *(char **)(param_1 + 0x78);
  (**(code **)(pcVar3 + -0xf1))(*(undefined4 *)(pcVar3 + -0xe9));
  cVar1 = *pcVar3;
  iVar2 = debugfs_write_file_bool(param_1,param_2,param_3,param_4);
  if (-1 < iVar2) {
    if (*pcVar3 == '\0') {
      if (cVar1 != '\0') {
        dev_warn(*(undefined4 *)(pcVar3 + -0xe1),"debugfs cache_bypass=N forced\n");
      }
    }
    else if (cVar1 == '\0') {
      dev_warn(*(undefined4 *)(pcVar3 + -0xe1),"debugfs cache_bypass=Y forced\n");
      add_taint(6,0);
    }
  }
  (**(code **)(pcVar3 + -0xed))(*(undefined4 *)(pcVar3 + -0xe9));
  return iVar2;
}
