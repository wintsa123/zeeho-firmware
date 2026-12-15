// 功能：解析写入 /proc/slabinfo 的调优命令：读取用户输入行，按缓存名查找并解析 limit/batch/shared 三个数，调用 __do_tune_cpucache 修改
// 名称：slabinfo_write
// 地址：0xc048b990
// 组件：Linux
// 反编译器：Ghidra 12.2

uint slabinfo_write(undefined4 param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 auStackY_130 [128];
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  char acStack_99 [128];
  undefined1 uStack_19;

  if (param_3 < 0x81) {
    uVar3 = *(uint *)(((uint)(auStackY_130 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(acStack_99);
    }
    else {
      uVar3 = param_3;
    }
    if (uVar3 != 0) {
      __memzero(acStack_99 + (param_3 - uVar3),uVar3);
      return 0xfffffff2;
    }
    uStack_19 = 0;
    pcVar1 = strchr(acStack_99,0x20);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
      iVar2 = sscanf(pcVar1 + 1," %d %d %d",&iStack_a8,&iStack_a4,&iStack_a0);
      if (iVar2 == 3) {
        mutex_lock(&DAT_c0818bb4);
        puVar4 = DAT_c0818bc0;
        if ((undefined4 **)DAT_c0818bc0 != &DAT_c0818bc0) {
          do {
            iVar2 = strcmp((char *)puVar4[-1],acStack_99);
            if (iVar2 == 0) {
              if ((((iStack_a8 < 1) || (iStack_a4 < 1)) || (iStack_a8 < iStack_a4)) ||
                 (iStack_a0 < 0)) {
                mutex_unlock(&DAT_c0818bb4);
              }
              else {
                uVar3 = __do_tune_cpucache(puVar4 + -0x11);
                mutex_unlock(&DAT_c0818bb4);
                if ((int)uVar3 < 0) {
                  return uVar3;
                }
              }
              return param_3;
            }
            puVar4 = (undefined4 *)*puVar4;
          } while ((undefined4 **)puVar4 != &DAT_c0818bc0);
        }
        mutex_unlock(&DAT_c0818bb4);
      }
    }
  }
  return 0xffffffea;
}
