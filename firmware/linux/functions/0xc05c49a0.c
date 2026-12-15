// 功能：读取并解析设备全部配置描述符：读取 9 字节头后按总长度重读，解析接口、altsetting、端点与 IAD 并校验长度/类型，构建 dev->config 数组。
// 名称：usb_get_configuration
// 地址：0xc05c49a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * usb_get_configuration(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint *puVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  uint *puVar15;
  size_t __n;
  char *pcVar16;
  undefined *puVar17;
  int iVar18;
  ushort uVar19;
  uint uVar20;
  int *piVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  void *__dest;
  byte bVar25;
  int iVar26;
  uint uVar27;
  byte *pbVar28;
  ushort uVar29;
  byte *pbVar30;
  ushort uVar31;
  int iVar32;
  short sVar33;
  byte *pbVar34;
  byte *pbStack_e0;
  uint uStack_d4;
  int iStack_d0;
  uint *puStack_c8;
  uint *puStack_c4;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a4;
  uint uStack_94;
  uint uStack_88;
  char *pcStack_6c;
  byte abStack_68 [32];
  byte abStack_48 [36];

  uStack_88 = (uint)*(byte *)(param_1 + 0x1b9);
  iVar32 = param_1 + 0x70;
  if (uStack_88 < 9) {
    if (uStack_88 == 0) {
      dev_err(iVar32,"no configurations\n");
      return (byte *)0xffffffea;
    }
    iVar4 = uStack_88 * 0x158;
  }
  else {
    dev_warn(iVar32,"too many configurations: %d, using maximum allowed: %d\n",uStack_88,8);
    iVar4 = 0xac0;
    uStack_88 = 8;
    *(undefined1 *)(param_1 + 0x1b9) = 8;
  }
  iVar4 = __kmalloc(iVar4,0x24080c0);
  *(int *)(param_1 + 0x1c0) = iVar4;
  if (iVar4 != 0) {
    iVar4 = __kmalloc(uStack_88 << 2,0x24080c0);
    *(int *)(param_1 + 0x248) = iVar4;
    if ((iVar4 != 0) && (iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0), iVar4 != 0)) {
      pcStack_6c = "Control";
      uStack_ac = 0;
      while( true ) {
        pbStack_e0 = (byte *)usb_get_descriptor(param_1,2,uStack_ac & 0xff,iVar4,9);
        if ((int)pbStack_e0 < 0) break;
        if ((int)pbStack_e0 < 4) {
          dev_err(iVar32,"config index %d descriptor too short (expected %i, got %i)\n",uStack_ac,9,
                  pbStack_e0);
          kfree(iVar4);
          *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
          return (byte *)0xffffffea;
        }
        pbVar23 = (byte *)(uint)*(ushort *)(iVar4 + 2);
        if (pbVar23 < (byte *)0x9) {
          pbVar23 = (byte *)0x9;
        }
        puVar5 = (undefined4 *)__kmalloc(pbVar23,0x24000c0);
        if (puVar5 == (undefined4 *)0x0) {
          kfree(iVar4);
          *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
          goto LAB_c05c4c28;
        }
        if (*(int *)(param_1 + 0x270) << 0x19 < 0) {
          msleep(200);
        }
        pbVar34 = pbVar23;
        pbStack_e0 = (byte *)usb_get_descriptor(param_1,2,uStack_ac & 0xff,puVar5,pbVar23);
        if ((int)pbStack_e0 < 0) {
          dev_err(iVar32,"unable to read config index %d descriptor/%s\n",uStack_ac,"all");
          kfree(puVar5);
          goto LAB_c05c529a;
        }
        if (pbStack_e0 < pbVar23) {
          pbVar34 = pbStack_e0;
          dev_warn(iVar32,"config index %d descriptor too short (expected %i, got %i)\n",uStack_ac,
                   pbVar23,pbStack_e0);
          pbVar23 = pbStack_e0;
        }
        iVar14 = uStack_ac * 0x158;
        *(undefined4 **)(*(int *)(param_1 + 0x248) + uStack_ac * 4) = puVar5;
        iVar26 = *(int *)(param_1 + 0x1c0);
        uVar9 = puVar5[1];
        pbVar30 = (byte *)(iVar26 + iVar14);
        *(undefined4 *)(iVar26 + iVar14) = *puVar5;
        *(undefined4 *)(pbVar30 + 4) = uVar9;
        uVar6 = (uint)pbVar30[4];
        pbVar30[8] = *(byte *)(puVar5 + 2);
        pbVar30[4] = 0;
        if (pbVar30[1] != 2) {
          uVar27 = (uint)*pbVar30;
LAB_c05c5988:
          dev_err(iVar32,"invalid descriptor for config index %d: type = 0x%X, length = %d\n",
                  uStack_ac,pbVar30[1],uVar27);
          kfree(iVar4);
          *(char *)(param_1 + 0x1b9) = (char)uStack_ac + '\x01';
          return (byte *)0xffffffea;
        }
        bVar2 = *(byte *)(iVar26 + iVar14);
        uVar27 = (uint)bVar2;
        if ((uVar27 < 9) || ((int)pbVar23 < (int)uVar27)) goto LAB_c05c5988;
        iVar14 = (int)pbVar23 - uVar27;
        bVar3 = pbVar30[5];
        pbVar23 = (byte *)((int)puVar5 + uVar27);
        if (uVar6 < 0x21) {
          if (0 < iVar14) {
            uStack_d4 = uVar6;
            goto LAB_c05c4b12;
          }
          *(ushort *)(pbVar30 + 2) = (ushort)bVar2;
          if (uVar6 != 0) goto LAB_c05c5580;
          dev_warn(iVar32,"config %d has no interfaces?\n",bVar3,0,pbVar34);
          pbVar30[4] = 0;
          pbVar30[0x154] = 0;
          pbVar30[0x155] = 0;
          pbVar30[0x156] = 0;
          pbVar30[0x157] = 0;
          *(byte **)(pbVar30 + 0x150) = pbVar23;
        }
        else {
          pbVar34 = (byte *)0x20;
          dev_warn(iVar32,"config %d has too many interfaces: %d, using maximum allowed: %d\n",bVar3
                   ,uVar6,0x20);
          if (iVar14 < 1) {
            *(ushort *)(pbVar30 + 2) = (ushort)bVar2;
LAB_c05c5580:
            dev_warn(iVar32,
                     "config %d has %d interface%s, different from the descriptor\'s value: %d\n",
                     bVar3,0,"s",uVar6);
            iStack_a8 = 0;
            pbVar30[4] = 0;
LAB_c05c55a8:
            uStack_b0 = 0;
LAB_c05c4dbc:
            *(byte **)(pbVar30 + 0x150) = pbVar23;
            if (0 < iStack_a8) goto LAB_c05c4dce;
            pbVar30[0x154] = 0;
            pbVar30[0x155] = 0;
            pbVar30[0x156] = 0;
            pbVar30[0x157] = 0;
          }
          else {
            uStack_d4 = 0x20;
LAB_c05c4b12:
            if (iVar14 == 1) {
              iStack_a8 = 0;
              uStack_b0 = 0;
LAB_c05c55ce:
              sVar33 = (short)uVar27;
              pbVar34 = &DAT_c07556d8;
              dev_warn(iVar32,"config %d descriptor has %d excess byte%s, ignoring\n",bVar3,1,
                       &DAT_c07556d8);
            }
            else {
              uVar20 = (uint)*(byte *)((int)puVar5 + uVar27);
              if (iVar14 < (int)uVar20 || uVar20 < 2) {
                iStack_a8 = 0;
                uStack_b0 = 0;
              }
              else {
                uStack_b0 = 0;
                iVar26 = 0;
                pbVar28 = pbVar23;
                do {
                  uVar27 = (uint)pbVar28[1];
                  if (uVar27 == 4) {
                    if (uVar20 < 9) {
                      dev_warn(iVar32,
                               "config %d has an invalid interface descriptor of length %d, skipping\n"
                               ,bVar3,uVar20,pbVar34);
                    }
                    else {
                      bVar2 = pbVar28[2];
                      uVar27 = (uint)bVar2;
                      if (((uint)((int)uVar6 <= (int)uStack_b0) & *(uint *)(param_1 + 0x270) >> 5)
                          == 0) {
                        if (uVar6 <= uVar27) {
                          pbVar34 = (byte *)(uVar6 - 1);
                          dev_warn(iVar32,
                                   "config %d has an invalid interface number: %d but max is %d\n",
                                   bVar3,uVar27,pbVar34);
                        }
                        if (uStack_b0 != 0) {
                          uVar20 = 0;
                          pbVar10 = abStack_68;
                          do {
                            if (uVar27 == *pbVar10) {
                              if (abStack_48[uVar20] != 0xff) {
                                abStack_48[uVar20] = abStack_48[uVar20] + 1;
                              }
                              bVar2 = *pbVar28;
                              goto joined_r0xc05c4bec;
                            }
                            uVar20 = uVar20 + 1;
                            pbVar10 = pbVar10 + 1;
                          } while (uVar20 != uStack_b0);
                          if (uStack_b0 == 0x20) goto LAB_c05c4b66;
                        }
                        abStack_68[uStack_b0] = bVar2;
                        abStack_48[uStack_b0] = 1;
                        uStack_b0 = uStack_b0 + 1;
                      }
                      else {
                        dev_warn(iVar32,
                                 "config %d has more interface descriptors, than it declares in bNumInterfaces, ignoring interface number: %d\n"
                                 ,bVar3,uVar27,pbVar34);
                      }
                    }
                  }
                  else if (uVar27 == 0xb) {
                    if (uVar20 < 8) {
                      dev_warn(iVar32,
                               "config %d has an invalid interface association descriptor of length %d, skipping\n"
                               ,bVar3,uVar20,pbVar34);
                    }
                    else if (iVar26 == 0x10) {
                      dev_warn(iVar32,
                               "found more Interface Association Descriptors than allocated for in configuration %d\n"
                               ,bVar3,uVar20,pbVar34);
                    }
                    else {
                      iVar12 = iVar26 + 4;
                      iVar26 = iVar26 + 1;
                      *(byte **)(pbVar30 + iVar12 * 4) = pbVar28;
                    }
                  }
                  else if (uVar27 - 1 < 2) {
                    dev_warn(iVar32,
                             "config %d contains an unexpected descriptor of type 0x%X, skipping\n",
                             bVar3,uVar27,pbVar34);
                  }
LAB_c05c4b66:
                  bVar2 = *pbVar28;
joined_r0xc05c4bec:
                  iVar14 = iVar14 - (uint)bVar2;
                  pbVar28 = pbVar28 + bVar2;
                  if (iVar14 < 1) {
                    iStack_a8 = (int)pbVar28 - (int)pbVar23;
                    sVar33 = (short)pbVar28 - (short)puVar5;
                    goto LAB_c05c4cd0;
                  }
                  if (iVar14 == 1) {
                    iStack_a8 = (int)pbVar28 - (int)pbVar23;
                    uVar27 = (int)pbVar28 - (int)puVar5;
                    goto LAB_c05c55ce;
                  }
                  uVar20 = (uint)*pbVar28;
                } while ((int)uVar20 <= iVar14 && 1 < uVar20);
                iStack_a8 = (int)pbVar28 - (int)pbVar23;
                uVar27 = (int)pbVar28 - (int)puVar5;
              }
              sVar33 = (short)uVar27;
              dev_warn(iVar32,
                       "config %d has an invalid descriptor of length %d, skipping remainder of the config\n"
                       ,bVar3,uVar20,pbVar34);
            }
LAB_c05c4cd0:
            *(short *)(pbVar30 + 2) = sVar33;
            if (uStack_b0 != uStack_d4) {
              if (uStack_b0 == 1) {
                pbVar34 = &DAT_c07556d8;
                dev_warn(iVar32,
                         "config %d has %d interface%s, different from the descriptor\'s value: %d\n"
                         ,bVar3,1,&DAT_c07556d8,uVar6);
                pbVar30[4] = 1;
              }
              else {
                pbVar34 = (byte *)0xc075756c;
                dev_warn(iVar32,
                         "config %d has %d interface%s, different from the descriptor\'s value: %d\n"
                         ,bVar3,uStack_b0,"s",uVar6);
                pbVar30[4] = (byte)uStack_b0;
                if (uStack_b0 == 0) goto LAB_c05c55a8;
              }
LAB_c05c4d12:
              uVar6 = 0;
              do {
                pbVar28 = abStack_68;
                uVar27 = 0;
                pbVar10 = pbVar28;
                do {
                  if (uVar6 == *pbVar10) {
                    if ((int)uVar27 < (int)uStack_b0) goto LAB_c05c4d3e;
                    break;
                  }
                  uVar27 = uVar27 + 1;
                  pbVar10 = pbVar10 + 1;
                } while (uVar27 != uStack_b0);
                dev_warn(iVar32,"config %d has no interface number %d\n",bVar3,uVar6,pbVar34);
LAB_c05c4d3e:
                uVar6 = uVar6 + 1;
              } while (uVar6 != uStack_b0);
              pbVar34 = pbVar30 + 0xcc;
              pbVar10 = abStack_48;
              do {
                pbVar24 = pbVar10 + 1;
                uVar6 = (uint)*pbVar10;
                if (uVar6 < 0x81) {
                  iVar14 = __kmalloc(uVar6 * 0x1c + 8,0x24080c0);
                }
                else {
                  dev_warn(iVar32,
                           "too many alternate settings for config %d interface %d: %d, using maximum allowed: %d\n"
                           ,bVar3,*pbVar28,uVar6,0x80);
                  *pbVar10 = 0x80;
                  iVar14 = kmem_cache_alloc(_DAT_c08424c4,0x24080c0);
                }
                pbVar34 = pbVar34 + 4;
                *(int *)pbVar34 = iVar14;
                pbVar28 = pbVar28 + 1;
                if (iVar14 == 0) goto LAB_c05c596e;
                *(undefined4 *)(iVar14 + 4) = 1;
                pbVar10 = pbVar24;
              } while (abStack_48 + uStack_b0 != pbVar24);
              goto LAB_c05c4dbc;
            }
            if (uStack_b0 != 0) {
              pbVar30[4] = (byte)uStack_b0;
              goto LAB_c05c4d12;
            }
            dev_warn(iVar32,"config %d has no interfaces?\n",bVar3,0,pbVar34);
            pbVar30[4] = 0;
            *(byte **)(pbVar30 + 0x150) = pbVar23;
            if (iStack_a8 < 1) {
              pbVar30[0x154] = 0;
              pbVar30[0x155] = 0;
              pbVar30[0x156] = 0;
              pbVar30[0x157] = 0;
              goto LAB_c05c4f14;
            }
LAB_c05c4dce:
            iVar14 = iStack_a8;
            pbVar34 = pbVar23;
            do {
              if (pbVar34[1] == 4) break;
              iVar14 = iVar14 - (uint)*pbVar34;
              pbVar34 = pbVar34 + *pbVar34;
            } while (0 < iVar14);
            iVar14 = (int)pbVar34 - (int)pbVar23;
            *(int *)(pbVar30 + 0x154) = iVar14;
            iStack_a8 = iStack_a8 - iVar14;
            puStack_c8 = (uint *)(pbVar23 + iVar14);
            if (0 < iStack_a8) {
LAB_c05c4dfe:
              pbStack_e0 = (byte *)(uint)(byte)*puStack_c8;
              iStack_d0 = iStack_a8 - (int)pbStack_e0;
              pbVar23 = (byte *)((int)puStack_c8 + (int)pbStack_e0);
              if ((byte *)0x8 < pbStack_e0) {
                bVar2 = *(byte *)((int)puStack_c8 + 2);
                if (pbVar30[4] != 0) {
                  uVar6 = 0;
                  pbVar34 = abStack_68;
                  do {
                    if (bVar2 == *pbVar34) {
                      puVar11 = *(uint **)(pbVar30 + (uVar6 + 0x34) * 4);
                      if ((puVar11 != (uint *)0x0) &&
                         (uVar27 = *puVar11, uVar27 < abStack_48[uVar6])) {
                        bVar1 = *(byte *)((int)puStack_c8 + 3);
                        puStack_c4 = puVar11 + 2;
                        if (uVar27 == 0) goto LAB_c05c4f3e;
                        uVar6 = 0;
                        goto LAB_c05c4e64;
                      }
                      break;
                    }
                    uVar6 = uVar6 + 1;
                    pbVar34 = pbVar34 + 1;
                  } while (uVar6 != pbVar30[4]);
                }
              }
LAB_c05c4e8c:
              if (0 < iStack_d0) {
                pbVar34 = pbVar23;
                do {
                  if (pbVar34[1] == 4) break;
                  iStack_d0 = iStack_d0 - (uint)*pbVar34;
                  pbVar34 = pbVar34 + *pbVar34;
                } while (0 < iStack_d0);
                pbStack_e0 = pbVar34 + ((int)pbStack_e0 - (int)pbVar23);
                goto LAB_c05c4eae;
              }
              goto LAB_c05c4eb6;
            }
          }
LAB_c05c4eca:
          if (uStack_b0 != 0) {
            pbVar23 = abStack_68;
            pbVar30 = pbVar30 + 0xcc;
            pbVar34 = pbVar30 + uStack_b0 * 4;
            do {
              pbVar30 = pbVar30 + 4;
              puVar11 = *(uint **)pbVar30;
              uVar27 = 0;
              uVar6 = *puVar11;
              if (uVar6 != 0) {
                do {
                  uVar20 = 0;
                  puVar15 = puVar11;
                  do {
                    pbVar28 = (byte *)((int)puVar15 + 0xb);
                    puVar15 = puVar15 + 7;
                    if (*pbVar28 == uVar27) {
                      if (uVar20 < uVar6) goto LAB_c05c4f06;
                      break;
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 != uVar6);
                  dev_warn(iVar32,"config %d interface %d has no altsetting %d\n",bVar3,*pbVar23,
                           uVar27);
                  uVar6 = *puVar11;
LAB_c05c4f06:
                  uVar27 = uVar27 + 1;
                } while (uVar27 < uVar6);
              }
              pbVar23 = pbVar23 + 1;
            } while (pbVar34 != pbVar30);
          }
        }
LAB_c05c4f14:
        uStack_ac = uStack_ac + 1;
        if (uStack_ac == uStack_88) {
          kfree(iVar4);
          *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
          return (byte *)0x0;
        }
      }
      dev_err(iVar32,"unable to read config index %d descriptor/%s: %d\n",uStack_ac,"start",
              pbStack_e0);
      if (pbStack_e0 == (byte *)0xffffffe0) {
        dev_err(iVar32,"chopping to %d config(s)\n",uStack_ac);
        *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
        kfree(iVar4);
        *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
        return (byte *)0x0;
      }
LAB_c05c529a:
      kfree(iVar4);
      *(char *)(param_1 + 0x1b9) = (char)uStack_ac;
      if (pbStack_e0 != (byte *)0xfffffff4) {
        return pbStack_e0;
      }
    }
  }
LAB_c05c4c28:
  dev_err(iVar32,"out of memory\n");
  return (byte *)0xfffffff4;
  while (uVar6 != uVar27) {
LAB_c05c4e64:
    pbVar34 = (byte *)((int)puStack_c4 + 3);
    puStack_c4 = puStack_c4 + 7;
    uVar6 = uVar6 + 1;
    if (*pbVar34 == bVar1) {
      dev_warn(iVar32,"Duplicate descriptor for config %d interface %d altsetting %d, skipping\n",
               bVar3,bVar2,bVar1);
      goto LAB_c05c4e8c;
    }
  }
LAB_c05c4f3e:
  *puVar11 = uVar27 + 1;
  uVar6 = *puStack_c8;
  puStack_c4[1] = puStack_c8[1];
  *puStack_c4 = uVar6;
  *(byte *)(puStack_c4 + 2) = (byte)puStack_c8[2];
  puStack_c4[4] = (uint)pbVar23;
  if (iStack_d0 < 1) {
    uVar6 = 0;
  }
  else {
    iVar14 = iStack_d0;
    pbVar34 = pbVar23;
    do {
      if (pbVar34[1] - 4 < 2) break;
      iVar14 = iVar14 - (uint)*pbVar34;
      pbVar34 = pbVar34 + *pbVar34;
    } while (0 < iVar14);
    uVar6 = (int)pbVar34 - (int)pbVar23;
    pbVar23 = pbVar23 + uVar6;
    iStack_d0 = iStack_d0 - uVar6;
  }
  uVar27 = (uint)(byte)puStack_c4[1];
  puStack_c4[3] = uVar6;
  *(undefined1 *)(puStack_c4 + 1) = 0;
  if (uVar27 < 0x1f) {
    uStack_a4 = uVar27;
    if (uVar27 != 0) {
      iVar14 = uVar27 * 0x38;
      goto LAB_c05c4fa6;
    }
    if (iStack_d0 < 1) goto LAB_c05c5206;
  }
  else {
    uStack_a4 = 0x1e;
    dev_warn(iVar32,
             "too many endpoints for config %d interface %d altsetting %d: %d, using maximum allowed: %d\n"
             ,bVar3,bVar2,bVar1,uVar27,0x1e);
    iVar14 = 0x690;
LAB_c05c4fa6:
    uVar6 = __kmalloc(iVar14,0x24080c0);
    puStack_c4[5] = uVar6;
    if (uVar6 == 0) goto LAB_c05c596e;
    if (iStack_d0 < 1) {
      if (uVar27 == 0) goto LAB_c05c5206;
      pcVar16 = "s";
      uStack_b4 = 0;
      goto LAB_c05c51e6;
    }
  }
  uStack_b4 = 0;
LAB_c05c4fde:
  if (pbVar23[1] == 4) goto LAB_c05c51c0;
  pbStack_e0 = (byte *)(uint)*pbVar23;
  pbVar34 = pbVar23 + (int)pbStack_e0;
  iVar14 = iStack_d0 - (int)pbStack_e0;
  if (pbStack_e0 < (byte *)0x9) {
    if ((byte *)0x6 < pbStack_e0) {
      __n = 7;
      goto LAB_c05c500e;
    }
    dev_warn(iVar32,
             "config %d interface %d altsetting %d has an invalid endpoint descriptor of length %d, skipping\n"
             ,bVar3,bVar2,bVar1,pbStack_e0);
LAB_c05c5262:
    if (0 < iVar14) {
      pbVar28 = pbVar34;
      do {
        if (pbVar28[1] - 4 < 2) break;
        iVar14 = iVar14 - (uint)*pbVar28;
        pbVar28 = pbVar28 + *pbVar28;
      } while (0 < iVar14);
      pbStack_e0 = pbVar28 + ((int)pbStack_e0 - (int)pbVar34);
      goto joined_r0xc05c528c;
    }
    goto LAB_c05c51a8;
  }
  __n = 9;
LAB_c05c500e:
  bVar13 = pbVar23[2];
  if (0xf < (bVar13 & 0x7f) || (bVar13 & 0x7f) == 0) {
    dev_warn(iVar32,
             "config %d interface %d altsetting %d has an invalid endpoint with address 0x%X, skipping\n"
             ,bVar3,bVar2,bVar1,bVar13);
    goto LAB_c05c5262;
  }
  bVar8 = (byte)puStack_c4[1];
  if (uStack_a4 <= bVar8) goto LAB_c05c5262;
  if (pbVar30[4] != 0) {
    pbVar28 = pbVar30 + 0xcc;
    uStack_94 = 0;
    do {
      pbVar28 = pbVar28 + 4;
      piVar21 = *(int **)pbVar28;
      iVar26 = *piVar21;
      if (iVar26 != 0) {
        iVar12 = 0;
        do {
          if (((bVar2 != *(byte *)((int)piVar21 + 10)) || (bVar1 == *(byte *)((int)piVar21 + 0xb)))
             && (*(byte *)(piVar21 + 3) != 0)) {
            iVar18 = piVar21[7];
            uVar6 = 0;
            do {
              pbVar10 = (byte *)(iVar18 + 2);
              uVar6 = uVar6 + 1;
              if ((bVar13 == *pbVar10) ||
                 (((pbVar24 = (byte *)(iVar18 + 3), iVar18 = iVar18 + 0x38, (*pbVar24 & 3) == 0 ||
                   ((pbVar23[3] & 3) == 0)) && ((*pbVar10 & 0xf) == (bVar13 & 0xf))))) {
                dev_warn(iVar32,
                         "config %d interface %d altsetting %d has a duplicate endpoint with address 0x%X, skipping\n"
                         ,bVar3,bVar2,bVar1,bVar13);
                goto LAB_c05c5262;
              }
            } while (uVar6 != *(byte *)(piVar21 + 3));
          }
          iVar12 = iVar12 + 1;
          piVar21 = piVar21 + 7;
        } while (iVar12 != iVar26);
      }
      uStack_94 = uStack_94 + 1;
    } while (pbVar30[4] != uStack_94);
  }
  *(byte *)(puStack_c4 + 1) = bVar8 + 1;
  __dest = (void *)(puStack_c4[5] + (uint)bVar8 * 0x38);
  mmiocpy(__dest,pbVar23,__n);
  *(int *)((int)__dest + 0x18) = (int)__dest + 0x18;
  *(int *)((int)__dest + 0x1c) = (int)__dest + 0x18;
  if ((pbVar23[3] & 3) == 3) {
    iVar26 = *(int *)(param_1 + 0x1c);
    if ((iVar26 == 3) || (iVar26 - 5U < 2)) {
      uVar6 = (uint)pbVar23[6];
      iVar12 = 0x20 - LZCOUNT(uVar6 << 3);
      if (iVar12 == 0) {
        iVar12 = 7;
      }
      if (*(int *)(param_1 + 0x270) << 0x14 < 0) {
        iVar7 = 0x23 - LZCOUNT(uVar6);
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        if (0xf < iVar7) {
          iVar7 = 0x10;
        }
        iVar18 = iVar7;
        iVar12 = iVar7;
      }
      else {
        iVar7 = 0x10;
        iVar18 = 1;
      }
      if (*(int *)(param_1 + 0x270) << 0x18 < 0) {
        if (iVar18 < 0x20 - LZCOUNT(uVar6)) {
          iVar18 = 0x20 - LZCOUNT(uVar6);
        }
        if (iVar7 <= iVar18) {
          iVar18 = iVar7;
        }
        iVar7 = iVar18;
        iVar18 = iVar7;
        iVar12 = iVar7;
      }
      goto LAB_c05c5412;
    }
    iVar12 = 10;
    uVar6 = 0;
    if (pbVar23[6] == 0) goto LAB_c05c541c;
  }
  else {
    if ((pbVar23[3] & 3) == 1) {
      iVar7 = 0x10;
      iVar26 = *(int *)(param_1 + 0x1c);
      uVar6 = (uint)pbVar23[6];
      if (iVar26 == 3) {
        iVar12 = 7;
      }
      else {
        iVar12 = 4;
      }
      iVar18 = 1;
LAB_c05c5412:
      if ((iVar18 <= (int)uVar6) && ((int)uVar6 <= iVar7)) goto LAB_c05c50ba;
LAB_c05c541c:
      dev_warn(iVar32,
               "config %d interface %d altsetting %d endpoint 0x%X has an invalid bInterval %d, changing to %d\n"
               ,bVar3,bVar2,bVar1,pbVar23[2],uVar6,iVar12);
      *(char *)((int)__dest + 6) = (char)iVar12;
    }
    iVar26 = *(int *)(param_1 + 0x1c);
  }
LAB_c05c50ba:
  if (iVar26 == 1) {
    bVar13 = pbVar23[3] & 3;
    if (bVar13 == 2) {
      dev_warn(iVar32,
               "config %d interface %d altsetting %d endpoint 0x%X is Bulk; changing to Interrupt\n"
               ,bVar3,bVar2,bVar1,pbVar23[2]);
      uVar31 = *(ushort *)((int)__dest + 4);
      *(undefined1 *)((int)__dest + 6) = 1;
      *(undefined1 *)((int)__dest + 3) = 3;
      if (uVar31 < 9) goto LAB_c05c50c4;
      *(undefined2 *)((int)__dest + 4) = 8;
      uVar31 = 0;
      goto LAB_c05c50ca;
    }
    uVar19 = *(ushort *)((int)__dest + 4);
    uVar6 = 1;
    uVar31 = 0;
    if (uVar19 == 0) goto LAB_c05c5352;
switchD_c05c50d6_caseD_1:
    uVar29 = 0;
    puVar17 = &DAT_c06f0ef4;
  }
  else {
    uVar31 = *(ushort *)((int)__dest + 4);
LAB_c05c50c4:
    if (uVar31 == 0) {
      bVar13 = pbVar23[3] & 3;
LAB_c05c5352:
      if (bVar1 != 0 || bVar13 != 1) {
        dev_warn(iVar32,
                 "config %d interface %d altsetting %d endpoint 0x%X has invalid wMaxPacketSize 0\n"
                 ,bVar3,bVar2,bVar1,pbVar23[2]);
      }
      uVar6 = *(uint *)(param_1 + 0x1c);
      switch(uVar6) {
      case 1:
        goto switchD_c05c5384_caseD_1;
      case 2:
        uVar19 = 0;
        goto switchD_c05c50d6_caseD_2;
      case 3:
        uVar19 = 0;
        goto switchD_c05c50d6_caseD_3;
      default:
        uVar19 = 0;
        goto switchD_c05c50d6_caseD_4;
      case 5:
      case 6:
        uVar19 = 0;
        goto switchD_c05c50d6_caseD_5;
      }
    }
LAB_c05c50ca:
    uVar6 = *(uint *)(param_1 + 0x1c);
    uVar19 = uVar31;
    switch(uVar6) {
    case 1:
      goto switchD_c05c50d6_caseD_1;
    case 2:
switchD_c05c50d6_caseD_2:
      puVar17 = &DAT_c06f0f04;
      uVar29 = 0;
      break;
    case 3:
switchD_c05c50d6_caseD_3:
      uVar29 = pbVar23[3] & 1;
      if ((pbVar23[3] & 1) == 0) {
        puVar17 = &DAT_c06f0efc;
      }
      else {
        uVar29 = uVar31 & 0x1800;
        puVar17 = &DAT_c06f0efc;
        uVar19 = uVar19 & ~uVar29;
      }
      break;
    default:
switchD_c05c50d6_caseD_4:
      puVar17 = &DAT_c06f0efc;
      uVar29 = 0;
      break;
    case 5:
    case 6:
switchD_c05c50d6_caseD_5:
      puVar17 = &DAT_c06f0f0c;
      uVar29 = 0;
    }
  }
  uVar31 = *(ushort *)(puVar17 + (*(byte *)((int)__dest + 3) & 3) * 2);
  if (uVar31 < uVar19) {
    dev_warn(iVar32,
             "config %d interface %d altsetting %d endpoint 0x%X has invalid maxpacket %d, setting to %d\n"
             ,bVar3,bVar2,bVar1,pbVar23[2],uVar19,uVar31);
    *(ushort *)((int)__dest + 4) = uVar29 | uVar31;
    uVar6 = *(uint *)(param_1 + 0x1c);
    uVar19 = uVar31;
  }
  if (uVar6 == 3) {
    if (uVar19 == 0x200 || (pbVar23[3] & 3) != 2) goto switchD_c05c5384_caseD_1;
    dev_warn(iVar32,
             "config %d interface %d altsetting %d bulk endpoint 0x%X has invalid maxpacket %d\n",
             bVar3,bVar2,bVar1,pbVar23[2],uVar19);
    uVar6 = *(uint *)(param_1 + 0x1c);
  }
  if (uVar6 < 5) goto switchD_c05c5384_caseD_1;
  if (pbVar34[1] != 0x30 || iVar14 < 6) {
    dev_warn(iVar32,
             "No SuperSpeed endpoint companion for config %d  interface %d altsetting %d ep %d: using minimum values\n"
             ,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
    *(undefined1 *)((int)__dest + 9) = 6;
    *(undefined1 *)((int)__dest + 10) = 0x30;
    if ((int)((uint)*(byte *)((int)__dest + 3) << 0x1f) < 0) {
      *(undefined2 *)((int)__dest + 0xd) = *(undefined2 *)((int)__dest + 4);
    }
    goto switchD_c05c5384_caseD_1;
  }
  bVar8 = *(byte *)((int)__dest + 3);
  bVar25 = bVar8 & 3;
  bVar13 = *pbVar34;
  *(undefined4 *)((int)__dest + 9) = *(undefined4 *)pbVar34;
  *(undefined2 *)((int)__dest + 0xd) = *(undefined2 *)(pbVar34 + 4);
  if ((bVar8 & 3) == 0) {
    if (pbVar34[2] != 0) {
      dev_warn(iVar32,
               "Control endpoint with bMaxBurst = %d in config %d interface %d altsetting %d ep %d: setting to zero\n"
               ,pbVar34[2],bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
      bVar8 = *(byte *)((int)__dest + 3);
      *(byte *)((int)__dest + 0xb) = bVar25;
      goto LAB_c05c5674;
    }
LAB_c05c5514:
    bVar25 = pbVar34[3];
    if (bVar25 == 0) goto LAB_c05c551e;
    pcVar16 = pcStack_6c;
LAB_c05c5798:
    dev_warn(iVar32,
             "%s endpoint with bmAttributes = %d in config %d interface %d altsetting %d ep %d: setting to zero\n"
             ,pcVar16,bVar25,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
    *(undefined1 *)((int)__dest + 0xc) = 0;
LAB_c05c57b8:
    bVar8 = *(byte *)((int)__dest + 3) & 3;
    if (bVar8 != 1) goto LAB_c05c57c4;
LAB_c05c56b8:
    uVar20 = (uint)pbVar34[3];
    uVar6 = uVar20 & 3;
LAB_c05c56c0:
    uVar22 = (uint)*(ushort *)(pbVar34 + 4);
    iVar26 = (uint)pbVar34[2] * (uint)*(ushort *)((int)__dest + 4) +
             (uint)*(ushort *)((int)__dest + 4);
    uVar6 = uVar6 * iVar26 + iVar26;
    if (uVar6 < uVar22) {
      puVar17 = &DAT_c0772614;
LAB_c05c57e4:
      dev_warn(iVar32,
               "%s endpoint with wBytesPerInterval of %d in config %d interface %d altsetting %d ep %d: setting to %d\n"
               ,puVar17,uVar22,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2),uVar6);
      *(short *)((int)__dest + 0xd) = (short)uVar6;
      if ((*(byte *)((int)__dest + 3) & 3) != 1) goto LAB_c05c551e;
      uVar20 = (uint)pbVar34[3];
    }
    if ((int)(uVar20 << 0x18) < 0) {
      pbVar28 = pbVar34 + bVar13;
      if ((int)(iVar14 - (uint)bVar13) < 8 || pbVar28[1] != 0x31) {
        dev_warn(iVar32,
                 "Invalid SuperSpeedPlus isoc endpoint companionfor config %d interface %d altsetting %d ep %d.\n"
                 ,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
      }
      else {
        uVar9 = *(undefined4 *)(pbVar28 + 4);
        *(undefined4 *)((int)__dest + 0xf) = *(undefined4 *)pbVar28;
        *(undefined4 *)((int)__dest + 0x13) = uVar9;
      }
    }
  }
  else {
    if (0xf < pbVar34[2]) {
      dev_warn(iVar32,
               "Endpoint with bMaxBurst = %d in config %d interface %d altsetting %d ep %d: setting to 15\n"
               ,pbVar34[2],bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
      bVar8 = *(byte *)((int)__dest + 3);
      *(undefined1 *)((int)__dest + 0xb) = 0xf;
LAB_c05c5674:
      bVar25 = bVar8 & 3;
      if ((bVar8 & 3) == 0) goto LAB_c05c5514;
    }
    if (bVar25 != 3) {
      if (bVar25 == 2) {
        if (pbVar34[3] < 0x11) goto LAB_c05c551e;
        dev_warn(iVar32,
                 "Bulk endpoint with more than 65536 streams in config %d interface %d altsetting %d ep %d: setting to max\n"
                 ,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
        *(undefined1 *)((int)__dest + 0xc) = 0x10;
        bVar8 = *(byte *)((int)__dest + 3) & 3;
        if (bVar8 != 1) goto LAB_c05c57c4;
        goto LAB_c05c56b8;
      }
      uVar20 = (uint)pbVar34[3];
      uVar6 = uVar20 & 3;
      if ((-1 < (int)(uVar20 << 0x18)) && (uVar6 == 3)) {
        dev_warn(iVar32,
                 "Isoc endpoint has Mult of %d in config %d interface %d altsetting %d ep %d: setting to 3\n"
                 ,4,bVar3,bVar2,bVar1,*(undefined1 *)((int)__dest + 2));
        *(undefined1 *)((int)__dest + 0xc) = 2;
        goto LAB_c05c57b8;
      }
      goto LAB_c05c56c0;
    }
    bVar8 = bVar8 & 3;
    bVar25 = pbVar34[3];
    if (bVar25 != 0) {
      pcVar16 = "Bulk";
      goto LAB_c05c5798;
    }
LAB_c05c57c4:
    if (bVar8 == 3) {
      uVar22 = (uint)*(ushort *)(pbVar34 + 4);
      uVar6 = (uint)pbVar34[2] * (uint)*(ushort *)((int)__dest + 4) +
              (uint)*(ushort *)((int)__dest + 4);
      if (uVar22 <= uVar6) goto LAB_c05c551e;
      puVar17 = &DAT_c077261c;
      goto LAB_c05c57e4;
    }
  }
LAB_c05c551e:
  *(byte **)((int)__dest + 0x28) = pbVar34;
LAB_c05c517e:
  pbVar28 = pbVar34;
  do {
    if (pbVar28[1] - 4 < 2) break;
    iVar14 = iVar14 - (uint)*pbVar28;
    pbVar28 = pbVar28 + *pbVar28;
  } while (0 < iVar14);
  iVar14 = (int)pbVar28 - (int)pbVar34;
  pbStack_e0 = pbStack_e0 + iVar14;
  goto LAB_c05c51a0;
LAB_c05c596e:
  kfree(iVar4);
  *(char *)(param_1 + 0x1b9) = (char)uStack_ac + '\x01';
  goto LAB_c05c4c28;
switchD_c05c5384_caseD_1:
  *(byte **)((int)__dest + 0x28) = pbVar34;
  if (0 < iVar14) goto LAB_c05c517e;
  iVar14 = 0;
LAB_c05c51a0:
  *(int *)((int)__dest + 0x2c) = iVar14;
joined_r0xc05c528c:
  if ((int)pbStack_e0 < 0) goto LAB_c05c5294;
LAB_c05c51a8:
  iStack_d0 = iStack_d0 - (int)pbStack_e0;
  pbVar23 = pbVar23 + (int)pbStack_e0;
  uStack_b4 = uStack_b4 + 1;
  if (iStack_d0 < 1) goto LAB_c05c51c0;
  goto LAB_c05c4fde;
LAB_c05c51c0:
  if (uVar27 == uStack_b4) goto LAB_c05c5206;
  pcVar16 = "s";
  if (uStack_b4 == 1) {
    pcVar16 = "";
  }
LAB_c05c51e6:
  dev_warn(iVar32,
           "config %d interface %d altsetting %d has %d endpoint descriptor%s, different from the interface descriptor\'s value: %d\n"
           ,bVar3,bVar2,bVar1,uStack_b4,pcVar16,uVar27);
LAB_c05c5206:
  pbStack_e0 = pbVar23 + -(int)puStack_c8;
LAB_c05c4eae:
  if ((int)pbStack_e0 < 0) {
LAB_c05c5294:
    uStack_ac._0_1_ = (char)uStack_ac + '\x01';
    goto LAB_c05c529a;
  }
LAB_c05c4eb6:
  iStack_a8 = iStack_a8 - (int)pbStack_e0;
  puStack_c8 = (uint *)((int)puStack_c8 + (int)pbStack_e0);
  if (iStack_a8 < 1) goto LAB_c05c4eca;
  goto LAB_c05c4dfe;
}
