// 功能：为候选 IPv6 路由打分：排除无效或克隆路由，优先选择匹配设备与网关的路径，并依据多路径选中值决定优先级。
// 名称：rt6_score_route
// 地址：0xc06a39bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rt6_score_route(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [128];

  if ((param_2 == 0) || (param_2 == *(int *)(*(int *)(param_1 + 0xc) + 0xc0))) {
    uVar2 = 2;
  }
  else if (((*(int *)(*(int *)(param_1 + 0xc) + 0x140) << 0x1c < 0) &&
           (*(int **)(param_1 + 200) != (int *)0x0)) &&
          (param_2 == *(int *)(**(int **)(param_1 + 200) + 0xc0))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
    if ((param_3 & 1) != 0) {
      return 0xfffffffd;
    }
  }
  if (((int)(param_3 << 0x1e) < 0) && ((*(uint *)(param_1 + 0x90) & 0x200002) == 2)) {
    *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 4) + 0x200;
    for (piVar1 = *(int **)(iRam00000000 +
                           (_DAT_00000008 * (*(uint *)(param_1 + 0xc) ^ *(uint *)(param_1 + 0x5c)) +
                            _DAT_00000010 * *(int *)(param_1 + 100) +
                            _DAT_0000000c * *(int *)(param_1 + 0x60) +
                            iRam00000014 * *(int *)(param_1 + 0x68) >>
                           (0x20U - _SUB_00000004 & 0xff)) * 4); piVar1 != (int *)0x0;
        piVar1 = (int *)*piVar1) {
      if ((*(uint *)(param_1 + 0xc) == piVar1[0x2a]) &&
         (((piVar1[0x2b] == *(uint *)(param_1 + 0x5c) && *(int *)(param_1 + 0x60) == piVar1[0x2c])
          && piVar1[0x2d] == *(int *)(param_1 + 100)) && *(int *)(param_1 + 0x68) == piVar1[0x2e]))
      {
        if ((*(byte *)((int)piVar1 + 0x49) & 0xde) == 0) {
          __local_bh_enable_ip(0xc06a3aaa,0x200);
          return 0xfffffffd;
        }
        __local_bh_enable_ip(0xc06a3aaa,0x200);
        return uVar2;
      }
    }
    __local_bh_enable_ip(0xc06a3aaa,0x200);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
