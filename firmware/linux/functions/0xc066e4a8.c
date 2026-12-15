// 功能：注册 TCP 拥塞控制算法：校验名称长度、能力标志与重复注册，失败打印错误；成功则加锁把 ca 挂入 tcp_cong_list。
// 名称：tcp_register_congestion_control
// 地址：0xc066e4a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
tcp_register_congestion_control
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;

  if ((param_1[6] == 0) || ((param_1[7] == 0 && (param_1[0xf] == 0)))) {
    printk(&DAT_c078706c,param_1 + 0x11,param_3,0,param_4);
    return 0xffffffea;
  }
  sVar1 = strlen((char *)(param_1 + 0x11));
  uVar6 = sVar1 + 0xdeadbeff + param_1[0x13];
  iVar4 = param_1[0x12] + sVar1 + 0xdeadbeff;
  uVar10 = param_1[0x11] - param_1[0x13] ^ (uVar6 >> 0x1c | uVar6 * 0x10);
  iVar7 = uVar6 + iVar4;
  iVar2 = uVar10 + iVar7;
  uVar6 = iVar4 - uVar10 ^ (uVar10 >> 0x1a | uVar10 << 6);
  uVar10 = iVar7 - uVar6 ^ (uVar6 >> 0x18 | uVar6 << 8);
  iVar4 = uVar6 + iVar2;
  uVar6 = iVar2 - uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10);
  iVar7 = uVar10 + iVar4;
  uVar10 = iVar4 - uVar6 ^ (uVar6 >> 0xd | uVar6 << 0x13);
  iVar2 = uVar6 + iVar7;
  uVar5 = uVar10 + iVar2;
  uVar8 = (iVar7 - uVar10 ^ (uVar10 >> 0x1c | uVar10 << 4) ^ uVar5) -
          (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar6 = ((uint)*(byte *)((int)param_1 + 0x52) * 0x10000 +
           (uint)*(byte *)((int)param_1 + 0x53) * 0x1000000 + (uint)*(byte *)(param_1 + 0x14) +
           (uint)*(byte *)((int)param_1 + 0x51) * 0x100 + iVar2 ^ uVar8) -
          (uVar8 >> 0x15 | uVar8 * 0x800);
  uVar10 = (uVar5 ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
  uVar5 = (uVar8 ^ uVar10) - (uVar10 >> 0x10 | uVar10 * 0x10000);
  uVar6 = (uVar6 ^ uVar5) - (uVar5 >> 0x1c | uVar5 * 0x10);
  uVar10 = uVar10 ^ uVar6;
  uVar6 = uVar10 - (uVar6 >> 0x12 | uVar6 * 0x4000);
  puVar9 = (undefined4 *)((uVar5 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000));
  param_1[2] = puVar9;
  if (param_1[2] == 0) {
LAB_c066e59c:
    printk(&DAT_c0787098,param_1 + 0x11,uVar10,puVar9,param_4);
    uVar3 = 0xffffffef;
  }
  else {
    puVar9 = DAT_c0830188;
    if ((undefined4 **)DAT_c0830188 != &DAT_c0830188) {
      do {
        uVar10 = puVar9[2];
        if (param_1[2] == uVar10) {
          if (puVar9 != (undefined4 *)0x0) goto LAB_c066e59c;
          break;
        }
        puVar9 = (undefined4 *)*puVar9;
      } while ((undefined4 **)puVar9 != &DAT_c0830188);
    }
    *param_1 = &DAT_c0830188;
    param_1[1] = DAT_c083018c;
    uVar3 = 0;
    *DAT_c083018c = param_1;
    DAT_c083018c = param_1;
  }
  return uVar3;
}
