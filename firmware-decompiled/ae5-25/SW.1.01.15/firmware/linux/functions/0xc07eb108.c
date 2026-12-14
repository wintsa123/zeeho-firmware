// 功能：初始化厂商 fbdss 显示驱动：调用 _Get_UI_Res 获取最多 3 组显示配置，逐组申请 framebuffer、映射寄存器及类型 2 所需的 4KB 缓冲，填充分辨率、像素格式与 fix 信息并 register_framebuffer，最后 IPC 唤醒显示子系统，失败时释放资源。
// 名称：fbdss_init
// 地址：0xc07eb108
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fbdss_init(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int param5;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  uint *puVar15;
  int iStack_1d0;
  uint auStack_1b4 [100];

  mmioset(auStack_1b4 + 6,0,0x174);
  iVar1 = _Get_UI_Res(auStack_1b4 + 6);
  if (iVar1 == 0) {
    puVar15 = auStack_1b4 + 6;
    iVar1 = 0;
    iStack_1d0 = 0;
    do {
      if ((puVar15[1] != 0) && (puVar15[2] != 0)) {
        if (*puVar15 < 3) {
          iVar12 = framebuffer_alloc(0x48,0);
          if (iVar12 == 0) {
            printk(&DAT_c07683dc,"_create_device",0x53f,auStack_1b4[iStack_1d0 * 0x1f + 6]);
            piVar13 = (int *)0x0;
          }
          else {
            piVar13 = *(int **)(iVar12 + 0x244);
            __memzero(piVar13,0x48);
            uVar6 = *puVar15;
            uVar4 = puVar15[6];
            *piVar13 = iVar12;
            piVar13[1] = uVar6;
            piVar13[5] = uVar4;
            snprintf((char *)(piVar13 + 6),0x17,"%s",(char *)(puVar15 + 7));
            uVar10 = puVar15[4];
            uVar4 = puVar15[1];
            uVar6 = puVar15[2];
            piVar13[3] = uVar4;
            piVar13[4] = uVar6;
            if ((uVar10 & 0xfff) == 0) {
              uVar7 = puVar15[0xd];
              uVar5 = puVar15[3];
              piVar13[0xd] = uVar5;
              uVar4 = -uVar10 & uVar6 * uVar4 * (uVar7 >> 3) + (uVar10 - 1);
              uVar5 = uVar5 * uVar4;
              piVar13[0xc] = uVar4;
              piVar13[0xe] = uVar5;
              auStack_1b4[0] = 0xffffffff;
              auStack_1b4[1] = 0xffffffff;
              auStack_1b4[2] = 0xffffffff;
              auStack_1b4[3] = 0xffffffff;
              auStack_1b4[4] = 0xffffffff;
              auStack_1b4[5] = 0xffffffff;
              if (iVar1 < 3) {
                uVar4 = auStack_1b4[iVar1 * 2];
                uVar6 = auStack_1b4[iVar1 * 2 + 1];
                if (uVar6 != 0) {
                  if (uVar6 < uVar5) {
                    printk(&DAT_c0768450,"_create_device",0x56d,piVar13[1],iVar1,uVar6,uVar5);
                  }
                  else if ((uVar4 & 0xfff) == 0) {
                    *(uint *)(iVar12 + 0xd4) = uVar4;
                    iVar2 = ioremap();
                    piVar13[0xf] = iVar2;
                    if (piVar13[5] == 2) {
                      iVar2 = sp_chunk_malloc_nocache(0,0,0x400);
                      piVar13[0x10] = iVar2;
                      if (iVar2 == 0) {
                        printk(&DAT_c07684f8,"_create_device",0x58e,piVar13[1],0x400);
                        goto LAB_c07eb2be;
                      }
                    }
                    iVar2 = piVar13[5];
                    *(undefined **)(iVar12 + 0x220) = &DAT_c0821418;
                    param5 = piVar13[4];
                    iVar8 = piVar13[3];
                    iVar14 = 0;
                    *(undefined4 *)(iVar12 + 8) = 0;
                    iVar11 = piVar13[0xd];
                    if (iVar2 == 2) {
                      iVar14 = piVar13[0x10];
                    }
                    iVar2 = piVar13[0xf];
                    iVar9 = piVar13[0xe];
                    *(undefined4 *)(iVar12 + 0x8c) = 0x3c;
                    *(undefined4 *)(iVar12 + 0x90) = 0x10;
                    *(int *)(iVar12 + 0x234) = iVar9;
                    *(int *)(iVar12 + 0x238) = iVar14;
                    *(int *)(iVar12 + 0x30) = param5 * iVar11;
                    *(int *)(iVar12 + 0x230) = iVar2;
                    *(int *)(iVar12 + 0x24) = iVar8;
                    *(int *)(iVar12 + 0x28) = param5;
                    *(int *)(iVar12 + 0x2c) = iVar8;
                    *(undefined4 *)(iVar12 + 0x94) = 0x1e;
                    *(undefined4 *)(iVar12 + 0x98) = 10;
                    __aeabi_uidivmod(iVar8 + 0x4c,10);
                    *(int *)(iVar12 + 0x9c) = 10 - extraout_r1;
                    __aeabi_uidivmod(param5 + 0x28,10);
                    uVar4 = iVar8 + 0x4c + (10 - extraout_r1);
                    *(int *)(iVar12 + 0xa0) = 10 - extraout_r1_00;
                    uVar3 = __udivsi3(1000000000,uVar4 / 10,uVar4 * -0x33333333);
                    uVar4 = __udivsi3(uVar3,(uint)((10 - extraout_r1_00) + param5 + 0x28) / 10);
                    uVar4 = uVar4 / 6;
                    uVar6 = (uint)((ulonglong)uVar4 * 0x4010624dd3 >> 0x26);
                    __aeabi_idivmod(uVar4,1000,(int)((ulonglong)uVar4 * 0x10624dd3));
                    uVar4 = puVar15[0xd];
                    if (extraout_r1_01 != 0) {
                      uVar6 = uVar6 + 1;
                    }
                    uVar10 = puVar15[0xf];
                    uVar5 = puVar15[0x10];
                    uVar7 = puVar15[0x11];
                    *(uint *)(iVar12 + 0x88) = uVar6;
                    uVar6 = puVar15[0xe];
                    *(uint *)(iVar12 + 0x3c) = uVar4;
                    *(undefined4 *)(iVar12 + 0x84) = 0;
                    *(uint *)(iVar12 + 0x74) = uVar6;
                    *(undefined4 *)(iVar12 + 0xa8) = 0;
                    *(undefined4 *)(iVar12 + 0x78) = 1;
                    *(uint *)(iVar12 + 0x44) = uVar10;
                    *(uint *)(iVar12 + 0x48) = uVar5;
                    *(uint *)(iVar12 + 0x4c) = uVar7;
                    uVar4 = puVar15[0x13];
                    uVar6 = puVar15[0x14];
                    *(uint *)(iVar12 + 0x50) = puVar15[0x12];
                    *(uint *)(iVar12 + 0x54) = uVar4;
                    *(uint *)(iVar12 + 0x58) = uVar6;
                    uVar4 = puVar15[0x16];
                    uVar6 = puVar15[0x17];
                    *(uint *)(iVar12 + 0x5c) = puVar15[0x15];
                    *(uint *)(iVar12 + 0x60) = uVar4;
                    *(uint *)(iVar12 + 100) = uVar6;
                    uVar4 = puVar15[0x19];
                    uVar6 = puVar15[0x1a];
                    *(uint *)(iVar12 + 0x68) = puVar15[0x18];
                    *(uint *)(iVar12 + 0x6c) = uVar4;
                    *(uint *)(iVar12 + 0x70) = uVar6;
                    snprintf((char *)(iVar12 + 0xc4),0xf,"FB-O%d-%dx%d",piVar13[1],iVar8,param5);
                    uVar4 = puVar15[0xd];
                    iVar2 = piVar13[0xe];
                    iVar8 = piVar13[5];
                    *(undefined4 *)(iVar12 + 0xf4) = 0;
                    *(undefined4 *)(iVar12 + 0xf8) = 0;
                    *(undefined4 *)(iVar12 + 0xdc) = 0;
                    *(undefined4 *)(iVar12 + 0xe0) = 0;
                    if (iVar8 == 2) {
                      uVar3 = 3;
                    }
                    else {
                      uVar3 = 2;
                    }
                    *(undefined2 *)(iVar12 + 0xec) = 0;
                    *(undefined4 *)(iVar12 + 0xfc) = 0;
                    *(int *)(iVar12 + 0xd8) = iVar2;
                    *(uint *)(iVar12 + 0xf0) = *(int *)(iVar12 + 0x2c) * (uVar4 >> 3);
                    *(undefined4 *)(iVar12 + 0xe4) = uVar3;
                    *(undefined4 *)(iVar12 + 0xe8) = 0x10000;
                    iVar2 = register_framebuffer(iVar12);
                    if (iVar2 == 0) {
                      iVar2 = piVar13[0x10];
                      puVar15[0x1c] = *(uint *)(iVar12 + 0xd4);
                      uVar4 = sp_chunk_pa(iVar2);
                      iVar2 = piVar13[5];
                      uVar6 = piVar13[0xe];
                      puVar15[0x1e] = uVar6;
                      uVar3 = 0;
                      if (iVar2 == 2) {
                        uVar3 = 0x400;
                      }
                      puVar15[0x1d] = uVar4;
                      printk(&DAT_c0768578,"_create_device",0x5ef,iVar1,piVar13[1],piVar13[0xf],
                             puVar15[0x1c],piVar13[0x10],uVar4,piVar13[3],piVar13[4],uVar6,uVar3);
                      *(int *)(&DAT_c0849784 + iVar1 * 4) = iVar12;
                      iVar1 = iVar1 + 1;
                      goto LAB_c07eb300;
                    }
                    printk(&DAT_c076853c,"_create_device",0x5e6,piVar13[1]);
                  }
                  else {
                    printk(&DAT_c07684a0,"_create_device",0x573,piVar13[1],iVar1,uVar4,0x1000);
                  }
                  goto LAB_c07eb2be;
                }
              }
              printk(&DAT_c076863c,"_create_device",0x568,iVar1,piVar13[1],0);
            }
            else {
              printk(&DAT_c0768414,"_create_device",0x558,uVar10,0x1000);
            }
          }
        }
        else {
          piVar13 = (int *)0x0;
          printk(&DAT_c07683a8,"_create_device",0x536,*puVar15,3);
          iVar12 = 0;
        }
LAB_c07eb2be:
        printk(&DAT_c07685e0,"_create_device",0x602,auStack_1b4[iStack_1d0 * 0x1f + 6]);
        if (piVar13 != (int *)0x0) {
          if (piVar13[0xf] != 0) {
            iounmap();
          }
          if (piVar13[0x10] != 0) {
            sp_chunk_free();
          }
        }
        if (iVar12 != 0) {
          framebuffer_release(iVar12);
        }
        goto LAB_c07eb340;
      }
      *puVar15 = 0xffffffff;
LAB_c07eb300:
      puVar15 = puVar15 + 0x1f;
      iStack_1d0 = iStack_1d0 + 1;
    } while (iStack_1d0 != 3);
    if (iVar1 != 0) {
      iVar1 = IPC_FunctionCall(2,auStack_1b4 + 6,0x174);
      if (iVar1 == 0) {
        return 0;
      }
      printk(&DAT_c0768608,"_WakeUpEcosDisplay",0x61c,iVar1);
      return 0;
    }
  }
  else {
    printk(&DAT_c076837c,"fbdss_init",0x6ef);
  }
LAB_c07eb340:
  fbdss_exit();
  return 0xffffffff;
}
