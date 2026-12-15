// 功能：快速重传/恢复状态机核心：根据 ACK 和 SACK 信息判断是否需要进入恢复、撤销恢复、标记丢失、调整 cwnd 并发起重传。
// 名称：tcp_fastretrans_alert
// 地址：0xc0662bd4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0663072) */
/* WARNING: Removing unreachable block (ram,0xc0662d34) */

void tcp_fastretrans_alert(int param_1,int param_2,uint param_3,uint *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  bool bVar13;
  bool bVar14;
  byte in_Q;

  uVar5 = *param_4;
  if ((param_3 == 0) && ((int)(uVar5 << 0x1a) < 0)) {
    if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
      iVar1 = *(int *)(param_1 + 0x4cc);
      uVar6 = iVar1 + 1;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x4d0);
      iVar1 = *(int *)(param_1 + 0x4cc);
    }
    uVar6 = (uint)(*(uint *)(param_1 + 0x44c) < uVar6);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x4cc);
    uVar6 = param_3;
  }
  if (*(uint *)(param_1 + 0x438) == 0) {
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x4cc) = 0;
    }
LAB_c0662c00:
    iVar1 = 0;
    if (*(int *)(param_1 + 0x4d0) != 0) {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x4d0) = 0;
    }
  }
  else if (iVar1 == 0) goto LAB_c0662c00;
  if ((int)(uVar5 << 0x19) < 0) {
    *(undefined4 *)(param_1 + 0x538) = 0;
  }
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = __usecs_to_jiffies(*(uint *)(param_1 + 0x40c) >> 4);
    *(undefined1 *)(param_1 + 0x2d6) = 1;
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    if (uVar5 < 0x2ee1) {
      iVar1 = uVar5 - 30000;
    }
    else {
      iVar1 = -18000;
    }
    *(int *)(param_1 + 0x28c) = iVar1;
    sk_reset_timer(param_1,param_1 + 0x290,iVar1,param_4);
    return;
  }
  if (*(uint *)(param_1 + 0x438) < (uint)(iVar1 + *(int *)(param_1 + 0x4c8))) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0xb3f);
  }
  bVar3 = *(byte *)(param_1 + 0x2d4);
  if ((bVar3 & 0x3f) == 0) {
    if (*(int *)(param_1 + 0x43c) != 0) {
      warn_slowpath_null("net/ipv4/tcp_input.c",0xb44);
    }
    *(undefined4 *)(param_1 + 0x540) = 0;
  }
  else if (-1 < *(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x53c)) {
    if ((bVar3 & 0x3f) == 2) {
      if (*(int *)(param_1 + 0x398) != *(int *)(param_1 + 0x53c)) {
        iVar1 = *(int *)(param_1 + 0x2c8);
        if (*(int *)(iVar1 + 0x3c) == 0) {
          if ((*(uint *)(param_1 + 0x46c) < 0x7fffffff) &&
             (((bVar3 & 0x3f) == 2 || (*(int *)(param_1 + 0x544) != 0)))) {
            *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x46c);
            *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
          }
          if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
            (**(code **)(iVar1 + 0x24))(param_1,2);
            iVar1 = *(int *)(param_1 + 0x2c8);
          }
        }
        if (*(code **)(iVar1 + 0x20) != (code *)0x0) {
          (**(code **)(iVar1 + 0x20))(param_1,0);
        }
        *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0;
      }
    }
    else if ((bVar3 & 0x3f) == 3) {
      if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
        *(undefined4 *)(param_1 + 0x4cc) = 0;
      }
      iVar1 = tcp_try_undo_recovery(param_1);
      if (iVar1 != 0) {
        return;
      }
      if (*(int *)(*(int *)(param_1 + 0x2c8) + 0x3c) == 0) {
        if ((*(uint *)(param_1 + 0x46c) < 0x7fffffff) &&
           (((*(byte *)(param_1 + 0x2d4) & 0x3f) == 2 || (*(int *)(param_1 + 0x544) != 0)))) {
          *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x46c);
          *(undefined4 *)(param_1 + 0x480) = 0xffff8ad0;
        }
        pcVar4 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x24);
        if (pcVar4 != (code *)0x0) {
          (*pcVar4)(param_1,2);
        }
      }
    }
  }
  iVar1 = tcp_rack_mark_lost(param_1);
  if (iVar1 != 0) {
    uVar5 = uVar5 | 0x80;
    *param_4 = *param_4 | 0x80;
  }
  bVar3 = *(byte *)(param_1 + 0x2d4) & 0x3f;
  if (bVar3 == 3) {
    if ((int)(uVar5 << 0x15) < 0) {
      iVar1 = *(int *)(param_1 + 0x544);
      if (iVar1 == 0) {
        uVar5 = (uint)*(byte *)(param_1 + 0x464);
      }
      else {
        uVar5 = (uint)*(byte *)(param_1 + 0x464);
        if ((*(int *)(param_1 + 0x540) == 0) ||
           ((((int)(uVar5 << 0x1f) < 0 && (*(int *)(param_1 + 0x460) != 0)) &&
            (*(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x540) < 0)))) {
          if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
            iVar1 = *(int *)(param_1 + 0x4cc) + 1;
          }
          else {
            iVar1 = *(int *)(param_1 + 0x4d0);
          }
          tcp_update_reordering(param_1,iVar1 + param_2,1);
          cVar11 = '\x01';
          cVar12 = '\0';
          if (*(int *)(param_1 + 0x43c) != 0) {
            return;
          }
          iVar1 = tcp_any_retrans_done_part_0();
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x540) = 0;
          }
          cVar10 = '\0';
          cVar9 = '\0';
          tcp_undo_cwnd_reduction(param_1,1);
          disableIRQinterrupts();
          iRam00000098 = iRam00000098 + 1;
          tcp_try_keep_open(param_1,(uint)(byte)(cVar9 << 4 | cVar10 << 3 | cVar11 << 2 |
                                                 cVar12 << 1 | in_Q) << 0x1b,0,param_4);
          return;
        }
      }
      if (uVar5 >> 4 == 0) {
        uVar6 = 1;
      }
      else {
        uVar6 = (uint)(*(uint *)(param_1 + 0x44c) < *(uint *)(param_1 + 0x4d0));
      }
    }
    else {
      param_3 = param_3 & 1;
      if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
        param_3 = 0;
      }
      if (param_3 != 0) {
        tcp_add_reno_sack(param_1);
      }
      iVar1 = *(int *)(param_1 + 0x544);
    }
    uVar8 = 0;
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x548) == 0)) {
      iVar1 = tcp_try_undo_dsack_part_0(param_1);
      if (iVar1 == 0) {
        uVar8 = 0;
        goto joined_r0xc0662e9c;
      }
      goto LAB_c066312c;
    }
    goto joined_r0xc0662e9c;
  }
  if (bVar3 == 4) {
    uVar7 = uVar5 & 0x400;
    iVar1 = *(int *)(param_1 + 0x398) - *(int *)(param_1 + 0x53c);
    if ((((uVar7 == 0) || (*(int *)(param_1 + 0x544) == 0)) ||
        (((*(int *)(param_1 + 0x548) != 0 && (*(int *)(param_1 + 0x540) != 0)) &&
         (((-1 < (int)((uint)*(byte *)(param_1 + 0x464) << 0x1f) || (*(int *)(param_1 + 0x460) == 0)
           ) || (-1 < *(int *)(param_1 + 0x460) - *(int *)(param_1 + 0x540))))))) ||
       (iVar2 = tcp_try_undo_loss_part_0(param_1,0), iVar2 == 0)) {
      if (-1 < *(char *)(param_1 + 0x403)) goto LAB_c0662c8c;
      if (((int)(uVar5 << 0x16) < 0) && (iVar2 = tcp_try_undo_loss_part_0(param_1,1), iVar2 != 0))
      goto LAB_c0662cbc;
      iVar2 = *(int *)(param_1 + 900);
      if (*(int *)(param_1 + 0x53c) - iVar2 < 0) {
        if ((uVar5 & 0x3f) >> 5 != 0 || param_3 != 0) {
          *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0x7f;
        }
LAB_c0662c8c:
        if (-1 < iVar1) {
LAB_c06630d4:
          tcp_try_undo_recovery(param_1);
          goto LAB_c0662cbc;
        }
        if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
          if ((param_3 & (uint)(*(int *)(param_1 + 0x53c) - *(int *)(param_1 + 900)) >> 0x1f) == 0)
          {
            if (uVar7 != 0) goto LAB_c06631a8;
          }
          else {
            tcp_add_reno_sack(param_1);
          }
        }
      }
      else {
        if (uVar7 == 0) goto LAB_c0662c8c;
        if (-1 < iVar1) goto LAB_c06630d4;
        *(int *)(param_1 + 0x53c) = iVar2;
        if ((*(int *)(param_1 + 0x194) != 0) &&
           (iVar2 - (*(int *)(param_1 + 0x398) + *(int *)(param_1 + 0x3dc)) < 0)) {
          *param_5 = 2;
          goto LAB_c0662cbc;
        }
        *(byte *)(param_1 + 0x403) = *(byte *)(param_1 + 0x403) & 0x7f;
        if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
LAB_c06631a8:
          *(undefined4 *)(param_1 + 0x4cc) = 0;
        }
      }
      *param_5 = 1;
    }
LAB_c0662cbc:
    if (((*(byte *)(param_1 + 0x2d4) & 0x3f) != 0) && (-1 < (int)(uVar5 << 0x18))) {
      return;
    }
  }
  if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
    if ((int)(uVar5 << 0x15) < 0) {
      *(undefined4 *)(param_1 + 0x4cc) = 0;
    }
    if (param_3 != 0) {
      tcp_add_reno_sack(param_1);
    }
  }
  if ((*(byte *)(param_1 + 0x2d4) & 0x3f) < 2) {
    if ((*(int *)(param_1 + 0x544) == 0) || (*(int *)(param_1 + 0x548) != 0)) {
      if (*(int *)(param_1 + 0x4c8) == 0) goto LAB_c0662d06;
    }
    else {
      tcp_try_undo_dsack_part_0(param_1);
      if (*(int *)(param_1 + 0x4c8) == 0) {
LAB_c0662d06:
        if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1a) < 0) {
          uVar7 = *(uint *)(param_1 + 0x4d0);
        }
        else {
          uVar7 = *(int *)(param_1 + 0x4cc) + 1;
        }
        if (uVar7 <= *(uint *)(param_1 + 0x44c)) {
          uVar7 = *(uint *)(param_1 + 0x438);
          if ((uVar7 <= *(uint *)(param_1 + 0x44c)) && (uVar7 >> 1 <= *(uint *)(param_1 + 0x4cc))) {
            iVar1 = tcp_may_send_now(param_1);
            if (iVar1 == 0) goto LAB_c0662e6c;
            uVar7 = *(uint *)(param_1 + 0x438);
          }
          if ((((int)((uint)*(byte *)(param_1 + 0x403) << 0x1a) < 0) && (uVar7 < 4)) &&
             (*(uint *)(param_1 + 0x46c) < 0x7fffffff)) {
            if ((int)((uint)*(byte *)(param_1 + 0x464) << 0x1a) < 0) {
              iVar1 = *(int *)(param_1 + 0x4d0);
            }
            else {
              iVar1 = *(int *)(param_1 + 0x4cc) + 1;
            }
            if ((*(byte *)(param_1 + 0x464) >> 4 != 0 && 1 < iVar1) &&
               (*(int *)(param_1 + 0x194) == 0)) goto LAB_c0662e6c;
          }
          if (-1 < (int)((uint)*(byte *)(param_1 + 0x405) << 0x1f)) goto LAB_c0662d70;
          if (*(int *)(param_1 + 0x43c) == 0) {
            iVar1 = *(int *)(param_1 + 0x4cc);
            if (iVar1 == 0) {
LAB_c0663094:
              if (uVar7 < (uint)(iVar1 + *(int *)(param_1 + 0x4c8))) goto LAB_c066328a;
            }
            else {
              bVar14 = uVar7 <= iVar1 + 1U;
              bVar13 = iVar1 + 1U == uVar7;
              if (!bVar14 || bVar13) {
                bVar14 = 2 < uVar7;
                bVar13 = uVar7 == 3;
              }
              if (bVar14 && !bVar13) goto LAB_c0663094;
              iVar1 = tcp_may_send_now(param_1);
              if (iVar1 == 0) {
                if (((uVar5 & 0x40) == 0) && (*(uint *)(param_1 + 0x40c) != 0)) {
                  uVar7 = __usecs_to_jiffies(*(uint *)(param_1 + 0x40c) >> 5);
                  if (uVar7 == 0) {
                    uVar7 = 1;
                  }
                  if ((int)((-30000 - *(int *)(param_1 + 0x28c)) + uVar7) < 0) {
                    *(undefined1 *)(param_1 + 0x2d6) = 4;
                    if (uVar7 < 0x2ee1) {
                      iVar1 = uVar7 - 30000;
                    }
                    else {
                      iVar1 = -18000;
                    }
                    *(int *)(param_1 + 0x28c) = iVar1;
                    sk_reset_timer(param_1,param_1 + 0x290);
                    uVar7 = *(uint *)(param_1 + 0x438);
                    goto LAB_c0662d70;
                  }
                }
                goto LAB_c0662e6c;
              }
              uVar7 = *(uint *)(param_1 + 0x438);
LAB_c0662d70:
              if (uVar7 < (uint)(*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8)))
              goto LAB_c066328a;
LAB_c0662d80:
              if (*(int *)(param_1 + 0x43c) != 0) goto LAB_c0663104;
            }
            iVar1 = tcp_any_retrans_done_part_0(param_1);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x540) = 0;
            }
          }
          else if (uVar7 < (uint)(*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8))) {
LAB_c066328a:
            warn_slowpath_null("net/ipv4/tcp_input.c",0xa50);
            goto LAB_c0662d80;
          }
LAB_c0663104:
          bVar3 = *(byte *)(param_1 + 0x2d4);
          if (((uVar5 & 0x40) != 0) && (*(undefined4 *)(param_1 + 0x538) = 0, (bVar3 & 0x3f) < 2)) {
            tcp_enter_cwr_part_0(param_1);
            bVar3 = *(byte *)(param_1 + 0x2d4);
          }
          if ((bVar3 & 0x3f) == 2) {
            return;
          }
LAB_c066312c:
          tcp_try_keep_open(param_1);
          return;
        }
      }
LAB_c0662e6c:
      if (1 < (*(byte *)(param_1 + 0x2d4) & 0x3f)) goto LAB_c0662e8c;
    }
    iVar1 = *(int *)(param_1 + 0x2fc);
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x398) == *(int *)(param_1 + 0x578))) {
      *(int *)(param_1 + 0x2f4) = iVar1 + -1;
      *(undefined4 *)(param_1 + 0x2fc) = 0;
      disableIRQinterrupts();
      iRam000001d0 = iRam000001d0 + 1;
      *(int *)(param_1 + 0x470) = *(int *)(param_1 + 0x470) + 1;
      tcp_simple_retransmit
                (param_1,(uint)(byte)((iVar1 != 0) << 2 | 8U | SBORROW4(iVar1,1) << 1 | in_Q) <<
                         0x1b,0,param_4);
      return;
    }
  }
  else if (*(int *)(param_1 + 0x4c8) == 0) goto LAB_c0662d06;
LAB_c0662e8c:
  tcp_enter_recovery(param_1,(uVar5 & 0x7f) >> 6);
  uVar8 = 1;
joined_r0xc0662e9c:
  if (uVar6 != 0) {
    tcp_update_scoreboard(param_1,uVar8);
  }
  *param_5 = 1;
  return;
}
