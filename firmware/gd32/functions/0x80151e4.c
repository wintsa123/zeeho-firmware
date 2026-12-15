// 功能：诊断交互的响应一致性检查回调，比较计算结果与输入，返回零表示一致，非零表示不一致。未验证具体会话的执行路径。
// 名称：FUN_080151e4
// 地址：0x80151e4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_080151e4(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar7;
  byte *pbVar6;
  byte *pbVar8;
  byte local_14 [4];
  byte local_10 [8];

  bVar1 = *param_1;
  bVar2 = param_1[1];
  bVar3 = param_1[3];
  bVar4 = param_1[2];
  local_10[0] = 0x34;
  local_10[1] = 0x66;
  local_10[2] = 0x2e;
  local_10[3] = 0x8d;
  local_14[0] = (byte)((uint)_DAT_2000087c >> 0x18);
  local_14[1] = (char)((uint)_DAT_2000087c >> 0x10);
  local_14[2] = (char)((uint)_DAT_2000087c >> 8);
  local_14[3] = (char)_DAT_2000087c;
  pbVar5 = local_10 + 4;
  pbVar7 = local_14;
  pbVar8 = local_10;
  do {
    pbVar6 = pbVar7 + 1;
    *pbVar5 = *pbVar7 ^ *pbVar8;
    pbVar5 = pbVar5 + 1;
    pbVar7 = pbVar6;
    pbVar8 = pbVar8 + 1;
  } while (pbVar6 != local_10);
  return ((uint)bVar2 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar3 | (uint)bVar4 << 8) !=
         (local_10[6] & 0xf | (local_10[4] & 0xf) << 4 |
          (local_10[4] & 0xffffffc0 | (uint)(local_10[5] >> 2)) << 8 | (local_10[7] & 0xf0) << 0x18
         | ((local_10[7] & 0x2f) << 2 | local_10[5] & 3) << 0x10);
}
