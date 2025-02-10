# class Solution:
#     def clearDigits(self, s: str) -> str:
#         count=0
#         k=s
#         m=list(s)
#         li=[]
#         c=""
#         for i in s:
#             if i.isdigit():
#                 count+=1
#                 li.append(s.index(i))
#         if li==[]:
#             return s
#         else:
#             for j in li:
#                 if k[j]==k[-1] and k[j].isdigit() and k[j-1].isdigit():
#                     # s=s.replace(k[j],"")
#                     # s=s.replace(k[0],"")
#                     del m[j]
#                     del m[0]
                    
#                 else:
#                     # s=s.replace(k[j],"")
#                     # s=s.replace(k[j-1],"")
#                     del m[j]
#                     del m[j-1]
#             return (c+i for i in m)



class Solution:

    def clearDigits(self, s: str) -> str:
        res = []
        delete_cnt = 0

        def isdigit(c):
            return ord("0") <= ord(c) <= ord("9")

        for i in reversed(range(len(s))):
            if isdigit(s[i]):
                delete_cnt += 1
            elif delete_cnt:
                delete_cnt -= 1
            else:
                res.append(s[i])

        return "".join(res[::-1])
