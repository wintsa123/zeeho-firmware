// 功能：写 pids.max：解析 max 或不超过 0x8001 的数值，加锁更新 pids css 的 max 字段，超限或非法输入返回 -EINVAL。
// 名称：pids_max_write
// 地址：0xc045ba00
// 组件：Linux
// 反编译器：Ghidra 12.2

int pids_max_write(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *__s1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  uint uStack_20;
  int iStack_1c;

  iVar1 = of_css();
  __s1 = (char *)strim(param_2);
  iVar2 = strcmp(__s1,"max");
  if (iVar2 == 0) {
    uStack_20 = 0x8001;
    iStack_1c = 0;
  }
  else {
    iVar2 = kstrtoll(__s1,0,&uStack_20);
    if (iVar2 != 0) {
      return iVar2;
    }
    bVar4 = iStack_1c == 0;
    if (iStack_1c == 0) {
      bVar4 = uStack_20 < 0x8001;
    }
    if (!bVar4) {
      return -0x16;
    }
  }
  puVar3 = (uint *)(iVar1 + 0x70);
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar4 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar4);
  *puVar3 = uStack_20;
  *(int *)(iVar1 + 0x74) = iStack_1c;
  return param_3;
}
