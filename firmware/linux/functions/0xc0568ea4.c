// 功能：/dev/random 读取核心：等待熵计数充足，转移/提取熵，扣减计数并把结果分批复制到用户态，支持信号中断。
// 名称：_random_read.part.0
// 地址：0xc0568ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

int _random_read_part_0(int param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  int iStack_48;
  uint uStack_44;
  undefined1 auStack_3c [24];

  piVar6 = (int *)((uint)auStack_50 & 0xffffe000);
  uVar4 = param_3;
  if (0x1ff < param_3) {
    uVar4 = 0x200;
  }
  uStack_4c = param_3;
  iStack_48 = param_1;
  uStack_44 = param_2;
  do {
    xfer_secondary_pool(&DAT_c0820ef4,uVar4);
    if (0x2000 < DAT_c0820f1c) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc0568ff4);
      (*pcVar1)();
    }
    uVar2 = account_part_0(&DAT_c0820ef4,uVar4,0);
    if (uVar2 == 0) {
      memzero_explicit(auStack_3c,10);
    }
    else {
      iVar7 = 0;
      uVar9 = uStack_44;
      do {
        if ((0x100 < uStack_4c) && (*piVar6 << 0x1e < 0)) {
          if (**(int **)(piVar6[3] + 4) << 0x1f < 0) {
            if (iVar7 == 0) {
              memzero_explicit(auStack_3c,10);
              return -0x200;
            }
            memzero_explicit(auStack_3c,10);
            return iVar7;
          }
          schedule();
        }
        extract_buf(&DAT_c0820ef4,auStack_3c);
        uVar5 = piVar6[2];
        uVar8 = uVar2;
        if (9 < (int)uVar2) {
          uVar8 = 10;
        }
        if (!CARRY4(uVar9,uVar8) && uVar9 + uVar8 <= uVar5) {
          uVar5 = 0;
        }
        uVar3 = uVar8;
        if (uVar5 == 0) {
          uVar3 = arm_copy_to_user(uVar9,auStack_3c,uVar8);
        }
        if (uVar3 != 0) {
          memzero_explicit(auStack_3c,10);
          return -0xe;
        }
        uVar2 = uVar2 - uVar8;
        uVar9 = uVar9 + uVar8;
        iVar7 = iVar7 + uVar8;
      } while (uVar2 != 0);
      memzero_explicit(auStack_3c,10);
      if (iVar7 < 0) {
        return iVar7;
      }
      if (iVar7 != 0) {
        return iVar7;
      }
    }
    if (iStack_48 != 0) {
      return -0xb;
    }
    if (DAT_c0820ec8 >> 3 < 0x40) {
      init_wait_entry(auStack_3c,0);
      while (iVar7 = prepare_to_wait_event(&DAT_c0820e90,auStack_3c,1), DAT_c0820ec8 >> 3 < 0x40) {
        if (iVar7 != 0) goto LAB_c0568f70;
        schedule();
      }
      finish_wait(&DAT_c0820e90,auStack_3c);
    }
LAB_c0568f70:
    if (**(int **)(piVar6[3] + 4) << 0x1f < 0) {
      return -0x200;
    }
  } while( true );
}
