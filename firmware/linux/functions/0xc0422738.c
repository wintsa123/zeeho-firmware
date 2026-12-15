// 功能：procfs 字符串读写：读时按位置从内核字符串拷贝到用户缓冲并补换行，写时从用户读取一行去除换行后写入目标，处理长度与偏移。
// 名称：proc_dostring
// 地址：0xc0422738
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0422830) */
/* WARNING: Removing unreachable block (ram,0xc042283e) */
/* WARNING: Removing unreachable block (ram,0xc042278c) */

uint proc_dostring(int param_1,int param_2,uint param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  size_t sVar2;
  char extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  char *__s;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_r12;
  undefined1 auStack_30 [4];
  uint uStack_2c;

  __s = *(char **)(param_1 + 4);
  uVar4 = *(uint *)(param_1 + 8);
  uStack_2c = (uint)(uVar4 == 0);
  if (__s == (char *)0x0) {
    uStack_2c = 1;
  }
  if ((uStack_2c == 0) && (uVar6 = *param_4, uVar6 != 0)) {
    if (param_2 != 0) {
      sVar2 = strlen(__s);
      uVar8 = *param_5;
      uVar7 = param_5[1];
      uVar3 = uVar4 - 1;
      if (sVar2 <= uVar4 - 1) {
        uVar3 = sVar2;
      }
      if ((int)(-(uint)(uVar3 < uVar8) - uVar7) < 0 !=
          (SBORROW4(0,uVar7) != SBORROW4(-uVar7,(uint)(uVar3 < uVar8)))) {
        return uStack_2c;
      }
      *param_5 = uVar8 + uVar6;
      param_5[1] = uVar7 + CARRY4(uVar8,uVar6);
      if ((*param_4 != 0) && (uVar8 < uVar4 - 1)) {
        pcVar5 = __s + (uVar8 - 1);
        uVar6 = param_3;
        while( true ) {
          iVar1 = __get_user_1(uVar6,*(int *)(((uint)auStack_30 & 0xffffe000) + 8) + -1,uVar3,
                               uVar6 + 1);
          if (iVar1 != 0) {
            return 0xfffffff2;
          }
          uVar8 = extraout_r12;
          if (extraout_r2 == '\n' || extraout_r2 == '\0') break;
          pcVar5 = pcVar5 + 1;
          *pcVar5 = extraout_r2;
          uVar8 = extraout_r12 + 1;
          uVar3 = *param_4;
          if ((uVar3 <= extraout_r3 - param_3) || (uVar6 = extraout_r3, uVar8 == uVar4 - 1)) break;
        }
      }
      __s[uVar8] = '\0';
      return 0;
    }
    sVar2 = strlen(__s);
    uVar3 = *param_5;
    uVar8 = param_5[1];
    if (sVar2 <= uVar4) {
      uVar4 = sVar2;
    }
    if ((int)(-(uint)(uVar4 < uVar3) - uVar8) < 0 ==
        (SBORROW4(0,uVar8) != SBORROW4(-uVar8,(uint)(uVar4 < uVar3)))) {
      uVar8 = uVar4 - uVar3;
      if (uVar6 <= uVar4 - uVar3) {
        uVar8 = uVar6;
      }
      if (uVar8 != 0) {
        uVar4 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar8) && param_3 + uVar8 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 != 0) {
          return 0xfffffff2;
        }
        iVar1 = arm_copy_to_user(param_3,__s + uVar3,uVar8);
        if (iVar1 != 0) {
          return 0xfffffff2;
        }
        uVar6 = *param_4;
      }
      if (uVar8 < uVar6) {
        iVar1 = __put_user_1(param_3 + uVar8,*(int *)(((uint)auStack_30 & 0xffffe000) + 8) + -1,10);
        if (iVar1 != 0) {
          return 0xfffffff2;
        }
        uVar8 = uVar8 + 1;
      }
      *param_4 = uVar8;
      uVar4 = *param_5;
      *param_5 = uVar4 + uVar8;
      param_5[1] = param_5[1] + (uint)CARRY4(uVar4,uVar8);
      return 0;
    }
  }
  *param_4 = 0;
  return 0;
}
