// 功能：处理 RTM_NEWRULE：解析并校验属性，分配并填充 fib_rule（地址族、动作、表、优先级、iifname/oifname 设备解析、mark/mask、l3mdev），解析 GOTO 目标规则，NLM_F_EXCL 时做重复规则检查，调用 configure 回调后按优先级插入规则链表、更新引用计数并发送 RTM_NEWRULE 通知。
// 名称：fib_nl_newrule
// 地址：0xc063c9f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_nl_newrule(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint uStack_8c;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [12];
  int iStack_6c;
  uint uStack_68;
  int iStack_60;
  int iStack_50;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;

  if (*param_2 < 0x1c) {
    return -0x16;
  }
  iVar2 = lookup_rules_ops_constprop_0((char)param_2[4]);
  if (iVar2 == 0) {
    return -0x61;
  }
  if (*param_2 < 0x1c) {
    iVar3 = -0x16;
    goto LAB_c063caf8;
  }
  iVar3 = nla_parse(auStack_78,0x13,param_2 + 7,*param_2 - 0x1c,*(undefined4 *)(iVar2 + 0x44));
  if (iVar3 < 0) goto LAB_c063caf8;
  puVar13 = param_2 + 4;
  iVar3 = validate_rulemsg(puVar13,auStack_78,iVar2);
  if (iVar3 < 0) goto LAB_c063caf8;
  piVar4 = (int *)__kmalloc(*(undefined4 *)(iVar2 + 0xc),0x24080c0);
  if (piVar4 == (int *)0x0) {
    iVar3 = -0xc;
    goto LAB_c063caf8;
  }
  piVar4[0xd] = (int)&DAT_c082e2c8;
  if (iStack_60 == 0) {
    iVar8 = 0;
    if (((iVar2 + 0x48 != *(int *)(iVar2 + 0x48)) && (iVar2 + 0x48 != **(int **)(iVar2 + 0x48))) &&
       (iVar8 = *(int *)(**(int **)(iVar2 + 0x48) + 0x3c), iVar8 != 0)) {
      iVar8 = iVar8 + -1;
    }
  }
  else {
    iVar8 = *(int *)(iStack_60 + 4);
  }
  piVar4[0xf] = iVar8;
  if (iStack_6c != 0) {
    piVar4[2] = -1;
    nla_strlcpy(piVar4 + 0x12,iStack_6c,0x10);
    iVar8 = __dev_get_by_name(&DAT_c082e2c8,piVar4 + 0x12);
    if (iVar8 != 0) {
      piVar4[2] = *(int *)(iVar8 + 0xc0);
    }
  }
  if (iStack_34 != 0) {
    piVar4[3] = -1;
    nla_strlcpy(piVar4 + 0x16,iStack_34,0x10);
    iVar8 = __dev_get_by_name(&DAT_c082e2c8,piVar4 + 0x16);
    if (iVar8 != 0) {
      piVar4[3] = *(int *)(iVar8 + 0xc0);
    }
  }
  if ((iStack_50 != 0) && (iVar8 = *(int *)(iStack_50 + 4), piVar4[4] = iVar8, iVar8 != 0)) {
    piVar4[5] = -1;
  }
  if (iStack_38 != 0) {
    piVar4[5] = *(int *)(iStack_38 + 4);
  }
  if (iStack_48 != 0) {
    nla_memcpy(&iStack_80,iStack_48,8);
    piVar4[10] = iStack_80;
    piVar4[0xb] = iStack_7c;
  }
  if (iStack_2c == 0) {
    cVar7 = *(char *)((int)param_2 + 0x17);
    uVar6 = param_2[6];
    *(char *)(piVar4 + 8) = cVar7;
    piVar4[6] = uVar6;
    if (iStack_3c == 0) {
      uVar6 = (uint)(byte)param_2[5];
    }
    else {
      uVar6 = *(uint *)(iStack_3c + 4);
    }
    iVar3 = -1;
    piVar4[7] = uVar6;
    if (iStack_40 != 0) {
      iVar3 = *(int *)(iStack_40 + 4);
    }
    piVar4[0x11] = iVar3;
    iVar3 = -1;
    if (iStack_44 != 0) {
      iVar3 = *(int *)(iStack_44 + 4);
    }
    piVar4[0x10] = iVar3;
    if (uStack_68 == 0) {
      if (cVar7 != '\x02') {
        uStack_8c = uStack_68;
LAB_c063cbb0:
        if (*(char *)((int)piVar4 + 0x21) == '\0' || uVar6 == 0) {
          if ((int)((uint)*(ushort *)((int)param_2 + 6) << 0x16) < 0) {
            piVar9 = (int *)(iVar2 + 0x48);
            piVar11 = (int *)*piVar9;
            if (piVar11 != piVar9) {
              while( true ) {
                if ((((((char)piVar11[8] == cVar7) && (piVar11[7] == piVar4[7])) &&
                     ((piVar11[0xf] == piVar4[0xf] &&
                      (((iVar3 = memcmp(piVar11 + 0x12,piVar4 + 0x12,0x10), iVar3 == 0 &&
                        (iVar3 = memcmp(piVar11 + 0x16,piVar4 + 0x16,0x10), iVar3 == 0)) &&
                       (piVar11[4] == piVar4[4])))))) &&
                    ((piVar11[5] == piVar4[5] &&
                     (piVar11[0xb] == piVar4[0xb] && piVar11[10] == piVar4[10])))) &&
                   ((piVar11[0xd] == piVar4[0xd] &&
                    ((*(char *)((int)piVar11 + 0x21) == *(char *)((int)piVar4 + 0x21) &&
                     (iVar3 = (**(code **)(iVar2 + 0x30))(piVar11,puVar13,auStack_78), iVar3 != 0)))
                    ))) {
                  iVar3 = -0x11;
                  goto LAB_c063caf2;
                }
                piVar11 = (int *)*piVar11;
                if (piVar11 == piVar9) break;
                cVar7 = (char)piVar4[8];
              }
            }
          }
          iVar3 = (**(code **)(iVar2 + 0x28))(piVar4,param_1,puVar13,auStack_78);
          if (-1 < iVar3) {
            piVar9 = (int *)(iVar2 + 0x48);
            if (piVar9 == (int *)*piVar9) {
              piVar11 = piVar4 + 0xe;
              HintPreloadData(piVar11);
              do {
                ExclusiveAccess(piVar11);
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = *piVar11 + 1;
            }
            else {
              piVar11 = (int *)*piVar9;
              piVar12 = (int *)0x0;
              do {
                piVar10 = piVar11;
                if ((uint)piVar4[0xf] < (uint)piVar10[0xf]) break;
                piVar11 = (int *)*piVar10;
                piVar12 = piVar10;
              } while ((int *)*piVar10 != piVar9);
              piVar11 = piVar4 + 0xe;
              HintPreloadData(piVar11);
              do {
                ExclusiveAccess(piVar11);
                bVar1 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar1);
              *piVar11 = *piVar11 + 1;
              if (piVar12 != (int *)0x0) {
                iVar3 = *piVar12;
                *piVar4 = iVar3;
                piVar4[1] = (int)piVar12;
                *piVar12 = (int)piVar4;
                *(int **)(iVar3 + 4) = piVar4;
                goto LAB_c063cc20;
              }
            }
            iVar3 = *(int *)(iVar2 + 0x48);
            *piVar4 = iVar3;
            piVar4[1] = (int)piVar9;
            *(int **)(iVar2 + 0x48) = piVar4;
            *(int **)(iVar3 + 4) = piVar4;
LAB_c063cc20:
            iVar3 = *(int *)(iVar2 + 0x14);
            if (iVar3 != 0) {
              for (piVar11 = *(int **)(iVar2 + 0x48); piVar9 != piVar11; piVar11 = (int *)*piVar11)
              {
                if (((*(char *)(piVar11 + 8) == '\x02') && (piVar11[9] == piVar4[0xf])) &&
                   (piVar11[0xc] == 0)) {
                  piVar11[0xc] = (int)piVar4;
                  iVar3 = *(int *)(iVar2 + 0x14) + -1;
                  *(int *)(iVar2 + 0x14) = iVar3;
                  if (iVar3 == 0) break;
                }
              }
            }
            if ((char)piVar4[8] == '\x02') {
              *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
            }
            if (uStack_8c != 0) {
              *(int *)(iVar2 + 0x14) = iVar3 + 1;
            }
            if (piVar4[0xb] != 0 || piVar4[10] != 0) {
              ip_tunnel_need_metadata();
            }
            notify_rule_change(0x20,piVar4,iVar2,param_2,*(undefined4 *)(param_1 + 0x24));
            if (*(code **)(iVar2 + 0x3c) != (code *)0x0) {
              (**(code **)(iVar2 + 0x3c))(iVar2);
            }
            module_put(*(undefined4 *)(iVar2 + 0x50));
            return 0;
          }
          goto LAB_c063caf2;
        }
      }
    }
    else if (cVar7 == '\x02') {
      uVar5 = *(uint *)(uStack_68 + 4);
      piVar4[9] = uVar5;
      if ((uint)piVar4[0xf] < uVar5) {
        for (piVar9 = *(int **)(iVar2 + 0x48); (int *)(iVar2 + 0x48) != piVar9;
            piVar9 = (int *)*piVar9) {
          if (piVar9[0xf] == uVar5) {
            piVar4[0xc] = (int)piVar9;
            break;
          }
        }
        uStack_8c = (uint)(piVar4[0xc] == 0);
        goto LAB_c063cbb0;
      }
    }
    iVar3 = -0x16;
  }
LAB_c063caf2:
  kfree(piVar4);
LAB_c063caf8:
  module_put(*(undefined4 *)(iVar2 + 0x50));
  return iVar3;
}
