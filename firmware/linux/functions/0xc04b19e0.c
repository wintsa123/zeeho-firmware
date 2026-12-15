// 功能：无 buffer_head 写准备：抓取目标页，页无私有缓冲区时分配临时 buffer_head 并读取已有块，IO 成功后交给调用方，失败则清零新缓冲区并退回 __block_write_begin_int
// 名称：nobh_write_begin
// 地址：0xc04b19e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nobh_write_begin(int *param_1,undefined4 param_2,uint param_3,int param_4,uint *param_5,
                    undefined4 param_6,int *param_7,undefined4 *param_8,code *param_9)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte in_Q;
  uint in_cpsr;
  uint uVar16;
  uint *puStack_60;
  code *pcStack_5c;
  undefined4 uStack_58;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  int iStack_2c;

  iVar14 = *param_1;
  uVar12 = *(uint *)(iVar14 + 0x54);
  puVar5 = (uint *)grab_cache_page_write_begin(param_1,param_3 >> 0xc | param_4 << 0x14,param_6);
  if (puVar5 == (uint *)0x0) {
    iVar14 = -0xc;
  }
  else {
    *param_7 = (int)puVar5;
    *param_8 = 0;
    if ((int)(*puVar5 << 0x14) < 0) {
      uStack_58 = 0;
      puStack_60 = param_5;
      pcStack_5c = param_9;
      iVar7 = __block_write_begin_int(puVar5,param_5,param_3,param_4);
      if (iVar7 != 0) goto LAB_c04b1c0c;
    }
    else {
      if ((int)(puVar5[5] << 0x1f) < 0) {
        puVar6 = (uint *)(puVar5[5] - 1);
      }
      else {
        puVar6 = puVar5;
      }
      uVar9 = (*puVar6 & 0x1ffff) >> 0x10;
      if (-1 < (int)(*puVar6 << 0xf)) {
        iStack_4c = 1 << (uVar12 & 0xff);
        uStack_34 = uVar9;
        puVar6 = (uint *)alloc_page_buffers(puVar5,iStack_4c);
        puStack_30 = puVar6;
        if (puVar6 == (uint *)0x0) {
          iVar7 = -0xc;
LAB_c04b1c0c:
          unlock_page(puVar5);
          if ((int)(puVar5[5] << 0x1f) < 0) {
            puVar5 = (uint *)(puVar5[5] - 1);
          }
          puVar6 = puVar5 + 4;
          HintPreloadData(puVar6);
          do {
            ExclusiveAccess(puVar6);
            uVar12 = *puVar6;
            bVar3 = (bool)hasExclusiveAccess(puVar6);
          } while (!bVar3);
          *puVar6 = uVar12 - 1;
          if (uVar12 - 1 == 0) {
            __put_page(puVar5);
          }
          *param_7 = 0;
          return iVar7;
        }
        uStack_48 = puVar5[2];
        iVar7 = -uVar12;
        uVar12 = iVar7 + 0xc;
        param_3 = param_3 & 0xfff;
        uStack_44 = uStack_48 << (iVar7 - 0x14U & 0xff) | uStack_48 >> (0x20 - uVar12 & 0xff);
        uVar15 = (uint)&puStack_60 & 0xffffe000;
        iStack_50 = 1;
        uStack_40 = param_3 + (int)param_5;
        uStack_48 = uStack_48 << (uVar12 & 0xff);
        uVar12 = uVar9;
        uStack_38 = param_3;
        uStack_34 = uVar9;
        do {
          *puVar6 = 0;
          pcStack_5c = (code *)(uint)(uVar12 < uStack_40);
          puStack_60 = puVar6;
          iVar7 = (*param_9)(iVar14,param_9,uStack_48 + uVar9,uStack_44 + CARRY4(uStack_48,uVar9));
          uVar13 = uVar12 + iStack_4c;
          iStack_3c = iVar7;
          if (iVar7 != 0) goto LAB_c04b1cc8;
          if ((*puVar6 & 0x20) == 0) {
            iStack_50 = 0;
          }
          uVar16 = in_cpsr;
          if ((int)(*puVar6 << 0x19) < 0) {
            unmap_underlying_metadata(puVar6[8],*puVar6 << 0x19,puVar6[4],puVar6[5]);
            uVar16 = in_cpsr;
          }
          if ((int)(puVar5[5] << 0x1f) < 0) {
            puVar10 = (uint *)(puVar5[5] - 1);
          }
          else {
            puVar10 = puVar5;
          }
          if ((int)(*puVar10 << 0x1c) < 0) {
            disableIRQinterrupts();
            *puVar6 = *puVar6 | 1;
            in_cpsr = uVar16 & 0xffffff00;
            in_Q = (uVar16 >> 0x1b & 1) != 0;
          }
          else {
            in_cpsr = uVar16;
            if (((int)(*puVar6 << 0x19) < 0) || (-1 < (int)(*puVar6 << 0x1a))) {
              *(int *)(*(int *)(uVar15 + 0xc) + 0x468) =
                   *(int *)(*(int *)(uVar15 + 0xc) + 0x468) + 1;
              iVar7 = ((int)puVar5 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
              if (0x1000 < uVar13) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)software_udf(2,0xc04b1c60);
                (*pcVar2)();
              }
              if (uVar12 < uStack_38) {
                iStack_2c = iVar7;
                __memzero(iVar7 + uVar12,param_3);
                iVar7 = iStack_2c;
                in_cpsr = uVar16;
              }
              if (uStack_40 < uVar13) {
                __memzero(iVar7 + uStack_40,uVar13 - uStack_40);
              }
              *(int *)(*(int *)(uVar15 + 0xc) + 0x468) =
                   *(int *)(*(int *)(uVar15 + 0xc) + 0x468) + -1;
              if (*(int *)(*(int *)(uVar15 + 0xc) + 0x468) < 0) {
                warn_slowpath_null("include/linux/uaccess.h",0x12);
              }
              flush_dcache_page(puVar5);
            }
            else if ((-1 < (int)(*puVar6 << 0x1f)) && (uVar12 < uStack_38 || uStack_40 < uVar13)) {
              bVar1 = in_Q | 4;
              disableIRQinterrupts();
              uVar11 = *puVar6;
              uVar12 = uVar11 | 4;
              *puVar6 = uVar12;
              in_cpsr = uVar16 & 0xffffff00;
              in_Q = (uVar16 >> 0x1b & 1) != 0;
              if ((int)(uVar11 << 0x1d) < 0) {
                __lock_buffer(puVar6,uVar12,(uint)bVar1 << 0x1b);
              }
              puVar6[9] = 0xc04af2e1;
              uStack_34 = uStack_34 + 1;
              submit_bh_wbc_constprop_0(0,0,puVar6);
            }
          }
          iVar4 = iStack_3c;
          puVar6 = (uint *)puVar6[1];
          uVar9 = uVar9 + 1;
          param_3 = param_3 - iStack_4c;
          uVar12 = uVar13;
        } while (uVar13 < 0x1000);
        if (uStack_34 != 0) {
          iVar7 = 0;
          puVar6 = puStack_30;
          do {
            if ((int)(*puVar6 << 0x1d) < 0) {
              __wait_on_buffer(puVar6);
            }
            uVar12 = *puVar6;
            puVar6 = (uint *)puVar6[1];
            if ((uVar12 & 1) == 0) {
              iVar7 = -5;
            }
          } while (puVar6 != (uint *)0x0);
          if (iVar7 != 0) {
LAB_c04b1cc8:
            uVar8 = attach_nobh_buffers(puVar5,puStack_30);
            page_zero_new_buffers(uVar8,uStack_38,uStack_40);
            goto LAB_c04b1c0c;
          }
        }
        if (iStack_50 != 0) {
          if ((int)(puVar5[5] << 0x1f) < 0) {
            puVar5 = (uint *)(puVar5[5] - 1);
          }
          disableIRQinterrupts();
          *puVar5 = *puVar5 | 0x10000;
        }
        *param_8 = puStack_30;
        return iVar4;
      }
    }
    iVar14 = 0;
  }
  return iVar14;
}
