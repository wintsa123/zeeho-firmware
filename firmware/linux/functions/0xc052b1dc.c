// 功能：解析 blkio cgroup 配置字符串：sscanf 提取 "major:minor" 与值，get_gendisk 定位磁盘并查找/创建 blkg；并发失败时 msleep 重试。
// 名称：blkg_conf_prep
// 地址：0xc052b1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint blkg_conf_prep(undefined4 param_1,uint *param_2,char *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStackY_b8 [128];
  uint uStack_30;
  uint uStack_2c;
  int iStack_28;
  int aiStack_24 [2];

  iVar1 = sscanf(param_3,"%u:%u%n",&uStack_30,&uStack_2c,&iStack_28);
  if ((iVar1 != 2) || (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[(byte)param_3[iStack_28]] << 0x1a))) {
    return 0xffffffea;
  }
  iVar1 = skip_spaces(param_3 + iStack_28);
  iVar2 = get_gendisk(uStack_2c | uStack_30 << 0x14,aiStack_24);
  if (iVar2 == 0) {
    return 0xffffffed;
  }
  if (aiStack_24[0] != 0) {
    uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x208) + 0x30);
    put_disk();
    module_put(uVar5);
    return 0xffffffed;
  }
  disableIRQinterrupts();
  if (param_2 != (uint *)0x0) {
    uVar3 = *param_2;
    uVar6 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar6 = uVar3 + 0x1f;
    }
    if ((int)((*(uint *)(*(int *)(iVar2 + 0x20c) + 0x2e0 + ((int)uVar6 >> 5) * 4) >> (uVar3 & 0x1f))
             << 0x1f) < 0) {
      uVar6 = blkg_lookup_create(param_1);
      if (uVar6 < 0xfffff001) {
        *param_4 = iVar2;
        param_4[1] = uVar6;
        param_4[2] = iVar1;
        return 0;
      }
      goto LAB_c052b272;
    }
  }
  uVar6 = 0xffffffa1;
LAB_c052b272:
  enableIRQinterrupts();
  uVar5 = *(undefined4 *)(*(int *)(iVar2 + 0x208) + 0x30);
  put_disk(iVar2);
  module_put(uVar5);
  if (uVar6 == 0xfffffff0) {
    msleep(10);
    puVar4 = *(uint **)(*(int *)(((uint)(auStackY_b8 + 0x80) & 0xffffe000) + 0xc) + 4);
    disableIRQinterrupts();
    *puVar4 = *puVar4 | 1;
    uVar6 = 0xfffffdff;
  }
  return uVar6;
}
