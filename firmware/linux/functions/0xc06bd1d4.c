// 功能：SIT隧道netlink dump填充：nla_put输出local/remote、ttl、tos、encaplimit、link与proto等属性。
// 名称：ipip6_fill_info
// 地址：0xc06bd1d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipip6_fill_info(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)(param_2 + 0x4c0);
  iVar1 = nla_put(param_1,1,4,&uStack_14);
  if (iVar1 == 0) {
    uStack_14 = *(undefined4 *)(param_2 + 0x4dc);
    iVar1 = nla_put(param_1,2,4,&uStack_14);
    if (iVar1 == 0) {
      uStack_14 = *(undefined4 *)(param_2 + 0x4e0);
      iVar1 = nla_put(param_1,3,4,&uStack_14);
      if (iVar1 == 0) {
        uStack_14._0_1_ = *(undefined1 *)(param_2 + 0x4d8);
        iVar1 = nla_put(param_1,4,1,&uStack_14);
        if (iVar1 == 0) {
          uStack_14._0_1_ = *(undefined1 *)(param_2 + 0x4d1);
          iVar1 = nla_put(param_1,5,1,&uStack_14);
          if (iVar1 == 0) {
            uStack_14._0_1_ = (undefined1)((*(ushort *)(param_2 + 0x4d6) & 0x7f) >> 6);
            iVar1 = nla_put(param_1,10,1,&uStack_14);
            if (iVar1 == 0) {
              uStack_14 = CONCAT31(uStack_14._1_3_,*(undefined1 *)(param_2 + 0x4d9));
              iVar1 = nla_put(param_1,9,1,&uStack_14);
              if (iVar1 == 0) {
                uStack_14._0_2_ = *(undefined2 *)(param_2 + 0x4c4);
                iVar1 = nla_put(param_1,8,2,&uStack_14);
                if (iVar1 == 0) {
                  uStack_14._0_2_ = *(undefined2 *)(param_2 + 0x4f0);
                  iVar1 = nla_put(param_1,0xf,2,&uStack_14);
                  if (iVar1 == 0) {
                    uStack_14._0_2_ = *(undefined2 *)(param_2 + 0x4f4);
                    iVar1 = nla_put(param_1,0x11,2,&uStack_14);
                    if (iVar1 == 0) {
                      uStack_14._0_2_ = *(undefined2 *)(param_2 + 0x4f6);
                      iVar1 = nla_put(param_1,0x12,2,&uStack_14);
                      if (iVar1 == 0) {
                        uStack_14 = CONCAT22(uStack_14._2_2_,*(undefined2 *)(param_2 + 0x4f2));
                        iVar1 = nla_put(param_1,0x10,2,&uStack_14);
                        if (iVar1 == 0) {
                          return 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffffa6;
}
