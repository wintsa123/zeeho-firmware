// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d740e0、FUN_ram_02dc92d2、FUN_ram_02dc971a、FUN_ram_02dc9760、FUN_ram_02e6c108，使用字符串 "[PE FILE ERR] Call SOBJ_Get_AVStreamFileHandl…"，并访问全局量 LAB_ram_02db8a16，根据条件分支处理。
// 名称：FUN_ram_02db8946
// 地址：0x2db8946
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db8946(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_a1;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int unaff_gp;
  longlong lVar8;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  FUN_ram_02d740e0();
  local_38 = 0;
  local_3c = 0;
  local_34 = 0;
  if (*(char *)(param_1 + 0x238) != '\0') {
    return 0xfffffff6;
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    *(undefined4 *)(param_1 + 0x22c) = 1;
  }
  if (*(int *)(param_1 + 0x22c) == 1) {
    iVar4 = FUN_ram_02dc92d2(*(undefined4 *)(param_1 + 0x218),param_2,0,0,0xffffffff,0xffffffff,
                             0xffffffff,0xffffffff);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_02dc971a(*(undefined4 *)(param_1 + 0x218),&local_38);
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x578) = local_38;
        *(undefined4 *)(param_1 + 0x57c) = local_34;
        *(undefined4 *)(param_1 + 0x588) = 0;
        *(undefined4 *)(param_1 + 0x58c) = 0;
        iVar4 = FUN_ram_02dc9760(*(undefined4 *)(param_1 + 0x218),&local_3c);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0x230) = local_3c;
          if (*(int *)(param_1 + 0x224) != 0) {
LAB_ram_02db8a16:
            *(undefined4 *)(param_1 + 0x550) = 0;
            *(undefined4 *)(param_1 + 0x554) = 0;
            *(undefined4 *)(param_1 + 0x7d4) = 0;
            *(undefined1 *)(param_1 + 0x958) = 0;
            *(undefined1 *)(param_1 + 0x959) = 0;
            *(undefined4 *)(param_1 + 0x568) = 0;
            *(undefined4 *)(param_1 + 0x56c) = 0;
            *(undefined4 *)(param_1 + 0xe4) = 0;
            if (param_2 != 0) {
              iVar2 = FUN_ram_02e6c108(param_2);
              puVar7 = (undefined1 *)(param_1 + 0x248);
              puVar6 = (undefined1 *)(param_1 + 0x24e);
              FUN_ram_02d10b6c(puVar7,0,6);
              FUN_ram_02d10b6c(puVar6,0,0x301);
              for (iVar4 = iVar2; -1 < iVar4; iVar4 = iVar4 + -1) {
                if (*(char *)(param_2 + iVar4) == '.') {
                  if (iVar4 == 0) goto LAB_ram_02db8b3a;
                  break;
                }
              }
              iVar5 = iVar4;
              while ((iVar5 = iVar5 + 1, iVar5 <= iVar2 && (iVar5 != iVar4 + 6))) {
                *puVar7 = *(undefined1 *)(param_2 + iVar5);
                puVar7 = puVar7 + 1;
              }
LAB_ram_02db8b3a:
              for (iVar5 = 0; (iVar5 < iVar2 && (iVar5 != 0x300)); iVar5 = iVar5 + 1) {
                *puVar6 = *(undefined1 *)(param_2 + iVar5);
                puVar6 = puVar6 + 1;
              }
              if (iVar4 != 0) {
                *(undefined1 *)(iVar4 + param_1 + 0x24e) = 0;
              }
            }
            *(undefined ***)(param_1 + 0x5b8) = &PTR_FUN_ram_02db7f9e_ram_02ea1358;
            *(undefined1 *)(param_1 + 0x238) = 1;
            *(int *)(unaff_gp + -0xb0c) = param_1;
            return 0;
          }
          uVar3 = FUN_ram_02dc983a(param_2,1);
          *(undefined4 *)(param_1 + 0x234) = uVar3;
          iVar4 = FUN_ram_02dc983a(param_2,1);
          *(int *)(param_1 + 0x94c) = iVar4;
          if (*(int *)(param_1 + 0x234) < 0) {
            *(undefined4 *)(param_1 + 0x234) = 0;
            return 0xfffffffa;
          }
          if (-1 < iVar4) goto LAB_ram_02db8a16;
          goto LAB_ram_02db8a92;
        }
        pcVar1 = "[PE FILE ERR] Call SOBJ_Get_AVStreamFileHandle() Fail at %d of %s().\n";
        uVar3 = 0xb35;
      }
      else {
        pcVar1 = "[PE FILE ERR] Call SOBJ_Get_FileSize() Fail at %d of %s().\n";
        uVar3 = 0xb2b;
      }
    }
    else {
      pcVar1 = "[PE FILE ERR] Call SOBJ_OpenSource() Fail at %d of %s().\n";
      uVar3 = 0xb24;
    }
    FUN_ram_02e6869e(pcVar1,uVar3,"PE_FILE_FileOpen");
  }
  else {
    if (param_2 == 0) {
      return 0xffffffe8;
    }
    uVar3 = FUN_ram_02dc983a(param_2,1);
    *(undefined4 *)(param_1 + 0x230) = uVar3;
    iVar4 = FUN_ram_02dc983a(param_2,1);
    *(int *)(param_1 + 0x94c) = iVar4;
    if (*(int *)(param_1 + 0x230) < 0) {
      *(undefined4 *)(param_1 + 0x230) = 0;
      return 0xfffffffa;
    }
    if (-1 < iVar4) {
      lVar8 = FUN_ram_02dc98a0();
      if (-1 < lVar8) {
        *(longlong *)(param_1 + 0x578) = lVar8;
        FUN_ram_02dc98a0(*(undefined4 *)(param_1 + 0x230),(int)((ulonglong)lVar8 >> 0x20),0,0,0);
        if (-1 < extraout_a1) {
          if (*(int *)(param_1 + 0x57c) == 0 && *(int *)(param_1 + 0x578) == 0) {
            return 0xffffffd8;
          }
          goto LAB_ram_02db8a16;
        }
      }
      FUN_ram_02dc9998(*(undefined4 *)(param_1 + 0x230));
      return 0xffffffd8;
    }
LAB_ram_02db8a92:
    *(undefined4 *)(param_1 + 0x94c) = 0;
  }
  return 0xfffffffa;
}
